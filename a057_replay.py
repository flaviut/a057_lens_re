#!/usr/bin/env python3
"""
Linux replay of the Sony Lens System Software Updater protocol (opcode 7A vendor-SCSI).
Derived from RE of FirmwareUpdaterEgLens.exe v2.0.00.10310 (see PROTOCOL.md).

Talks to the Sony camera body over SG_IO when the body is in mass-storage / firmware-update
mode. The body relays firmware bytes over E-mount to the attached lens.

USAGE:
    sudo python3 a057_replay.py --dat <FirmwareData_*.dat> --device /dev/sgN [--dry-run|--commit]

WARNING: untested against real hardware. --commit is gated; the default mode parses + logs.
"""

import argparse
import ctypes
import fcntl
import os
import struct
import sys
import time
import zlib

# ---------- .dat container parsing ----------

MAGIC = b"\x89UFU\r\n\x1a\n"


def parse_dat(blob: bytes) -> dict:
    if blob[:8] != MAGIC:
        raise ValueError("bad magic; not a UFU firmware container")
    chunks = {}
    order = []
    off = 8
    while off < len(blob):
        (length,) = struct.unpack_from(">I", blob, off)
        ctype = blob[off + 4 : off + 8]
        data = blob[off + 8 : off + 8 + length]
        chunks[ctype] = data
        order.append((ctype, off, length))
        off += 8 + length
    if b"DEND" not in chunks:
        raise ValueError("missing DEND chunk")
    (stored,) = struct.unpack(">I", chunks[b"DEND"])
    body_end = next(o for t, o, _ in order if t == b"DEND")
    computed = zlib.crc32(blob[:body_end]) & 0xFFFFFFFF
    if stored != computed:
        raise ValueError(f"CRC mismatch: stored=0x{stored:08x} computed=0x{computed:08x}")
    return {
        "datv": chunks[b"DATV"],
        "prov": chunks[b"PROV"],
        "udid": parse_udid(chunks[b"UDID"]),
        "fdat": chunks[b"FDAT"],
        "dend": stored,
    }


def parse_udid(buf: bytes) -> list:
    (count,) = struct.unpack_from(">I", buf, 0)
    entries = []
    for i in range(count):
        pid, vid, flag = struct.unpack_from(">HHI", buf, 4 + i * 8)
        # NB: flag is stored little-endian even though the rest of UDID is big-endian
        (flag_le,) = struct.unpack_from("<I", buf, 4 + i * 8 + 4)
        entries.append({"vid": vid, "pid": pid, "flag": flag_le})
    return entries


# ---------- SG_IO transport ----------

# /usr/include/scsi/sg.h
SG_DXFER_NONE = -1
SG_DXFER_TO_DEV = -2
SG_DXFER_FROM_DEV = -3
SG_IO = 0x2285


class SgIoHdr(ctypes.Structure):
    _fields_ = [
        ("interface_id", ctypes.c_int),
        ("dxfer_direction", ctypes.c_int),
        ("cmd_len", ctypes.c_ubyte),
        ("mx_sb_len", ctypes.c_ubyte),
        ("iovec_count", ctypes.c_ushort),
        ("dxfer_len", ctypes.c_uint),
        ("dxferp", ctypes.c_void_p),
        ("cmdp", ctypes.c_void_p),
        ("sbp", ctypes.c_void_p),
        ("timeout", ctypes.c_uint),
        ("flags", ctypes.c_uint),
        ("pack_id", ctypes.c_int),
        ("usr_ptr", ctypes.c_void_p),
        ("status", ctypes.c_ubyte),
        ("masked_status", ctypes.c_ubyte),
        ("msg_status", ctypes.c_ubyte),
        ("sb_len_wr", ctypes.c_ubyte),
        ("host_status", ctypes.c_ushort),
        ("driver_status", ctypes.c_ushort),
        ("resid", ctypes.c_int),
        ("duration", ctypes.c_uint),
        ("info", ctypes.c_uint),
    ]


CDB_SONY_VENDOR = bytes.fromhex("7A 00 00 00 00 00 00 00 00 00 00 00".replace(" ", ""))
assert len(CDB_SONY_VENDOR) == 12


class Transport:
    """One SG_IO exchange = one SCSI command. The application layer rides inside the data buffer."""

    def __init__(self, sg_path: str, timeout_ms: int = 30_000, dry_run: bool = True):
        self.path = sg_path
        self.timeout_ms = timeout_ms
        self.dry_run = dry_run
        self.fd = None

    def open(self):
        if self.dry_run:
            print(f"[dry-run] would open {self.path}")
            return
        self.fd = os.open(self.path, os.O_RDWR)

    def close(self):
        if self.fd is not None:
            os.close(self.fd)
            self.fd = None

    def _ioctl(self, direction: int, buf: bytes) -> tuple[bytes, bytes]:
        """Returns (data_in_buffer_after_call, sense_bytes)."""
        sense = (ctypes.c_ubyte * 32)()
        cdb = (ctypes.c_ubyte * 12).from_buffer_copy(CDB_SONY_VENDOR)
        # for SG_DXFER_TO_DEV we still need a writable buffer (kernel copies user→kernel)
        data = (ctypes.c_ubyte * len(buf)).from_buffer_copy(buf) if buf else None
        hdr = SgIoHdr(
            interface_id=ord("S"),
            dxfer_direction=direction,
            cmd_len=12,
            mx_sb_len=32,
            iovec_count=0,
            dxfer_len=len(buf),
            dxferp=ctypes.cast(data, ctypes.c_void_p) if data else None,
            cmdp=ctypes.cast(cdb, ctypes.c_void_p),
            sbp=ctypes.cast(sense, ctypes.c_void_p),
            timeout=self.timeout_ms,
            flags=0,
            pack_id=0,
            usr_ptr=None,
            status=0,
            masked_status=0,
            msg_status=0,
            sb_len_wr=0,
            host_status=0,
            driver_status=0,
            resid=0,
            duration=0,
            info=0,
        )
        if self.dry_run:
            tag = {SG_DXFER_TO_DEV: "->", SG_DXFER_FROM_DEV: "<-", SG_DXFER_NONE: "--"}[direction]
            print(f"[dry-run] SCSI {tag} CDB=7A00..00 len={len(buf)}")
            if buf and direction == SG_DXFER_TO_DEV:
                print(f"          first 64B: {bytes(buf[:64]).hex()}")
            return bytes(len(buf)), b""
        fcntl.ioctl(self.fd, SG_IO, hdr)
        if hdr.status != 0:
            sense_bytes = bytes(sense)[: hdr.sb_len_wr]
            raise RuntimeError(
                f"SCSI status={hdr.status:#x} host={hdr.host_status:#x} "
                f"driver={hdr.driver_status:#x} sense={sense_bytes.hex()}"
            )
        return bytes(data) if data else b"", bytes(sense)[: hdr.sb_len_wr]

    def write(self, buf: bytes) -> bytes:
        _, sense = self._ioctl(SG_DXFER_TO_DEV, buf)
        return sense

    def read(self, length: int) -> bytes:
        data, _ = self._ioctl(SG_DXFER_FROM_DEV, bytes(length))
        return data


# ---------- application layer ----------

CMD_INIT = 0x0001
CMD_CHECK_GUARD = 0x0010
CMD_QUERY_VERSION = 0x0020
CMD_SWITCH_MODE = 0x0030
CMD_WRITE_FIRM = 0x0040
CMD_COMPLETE = 0x0100
CMD_GET_STATE = 0x0200

HDR_LEN = 32


def make_cmd_packet(cmd_id: int, seq_a: int, seq_b: int, payload: bytes = b"") -> bytes:
    hdr = struct.pack(
        "<IHHHH",
        len(payload),  # +0x00 payload_length
        seq_a & 0xFFFF,  # +0x04 sequence_a
        cmd_id & 0xFFFF,  # +0x06 command_id
        0,  # +0x08 reserved
        seq_b & 0xFFFF,  # +0x0A sequence_b
    )
    hdr += b"\x00" * (HDR_LEN - len(hdr))
    return hdr + payload


def parse_response_header(buf: bytes) -> dict:
    if len(buf) < HDR_LEN:
        raise ValueError(f"response shorter than header: {len(buf)}B")
    payload_len, seq_a, cmd_id, status, seq_b = struct.unpack_from("<IHHHH", buf, 0)
    return {
        "payload_len": payload_len,
        "seq_a": seq_a,
        "cmd_id": cmd_id,
        "status": status,
        "seq_b": seq_b,
        "tail": buf[HDR_LEN:],  # whatever the read buffer covered after the header
    }


class Session:
    def __init__(self, transport: Transport):
        self.t = transport
        # init defaults from constructor (overwritten by Init response)
        self.max_cmd_pkt_size = 0x200
        self.max_rsp_pkt_size = 0x200
        self.timeout_s = 60
        self.poll_interval_write_ms = 100
        self.poll_interval_read_ms = 100
        self.window_size = self.max_cmd_pkt_size - 0x28
        # camera_only.pcapng shows sequence_a CONSTANT at 0x0100 for the whole
        # session; only sequence_b increments per transport call.
        self.seq_a = 0x0100
        self.seq_b = 0

    def _next_seq(self) -> tuple[int, int]:
        self.seq_b = (self.seq_b + 1) & 0xFFFF or 1  # wrap to 1 like the tool
        return self.seq_a, self.seq_b

    def _exchange(self, cmd_id: int, payload: bytes = b"", read_response: bool = True) -> dict:
        seq_a, seq_b = self._next_seq()
        cmd = make_cmd_packet(cmd_id, seq_a, seq_b, payload)
        # 1) SCSI WRITE
        time.sleep(self.poll_interval_write_ms / 1000.0)
        self.t.write(cmd)
        if not read_response:
            return {}
        # 2) SCSI READ
        time.sleep(self.poll_interval_read_ms / 1000.0)
        raw = self.t.read(self.max_rsp_pkt_size)
        resp = parse_response_header(raw)
        if self.t.dry_run:
            resp["raw"] = raw
            return resp
        if resp["cmd_id"] != cmd_id:
            raise RuntimeError(
                f"cmd_id mismatch: sent 0x{cmd_id:04x} got 0x{resp['cmd_id']:04x}"
            )
        if resp["status"] != 1:
            raise RuntimeError(
                f"device reports status={resp['status']} for cmd 0x{cmd_id:04x}"
            )
        resp["raw"] = raw
        return resp

    # ----- high level steps -----

    def init(self):
        resp = self._exchange(CMD_INIT)
        raw = resp["raw"]
        if self.t.dry_run:
            print("  Init: dry-run, keeping default sizes")
            return
        if len(raw) >= 0x34:
            (
                dev_max_cmd,
                dev_max_rsp,
                total_to_ms,
                poll_w_ms,
                poll_r_ms,
            ) = struct.unpack_from("<IIIII", raw, 0x20)
            self.max_cmd_pkt_size = dev_max_cmd
            self.max_rsp_pkt_size = dev_max_rsp
            self.timeout_s = total_to_ms // 1000 if total_to_ms else self.timeout_s
            if poll_w_ms:
                self.poll_interval_write_ms = poll_w_ms
            if poll_r_ms:
                self.poll_interval_read_ms = poll_r_ms
            self.window_size = self.max_cmd_pkt_size - 0x28
            print(
                f"  Init: max_cmd={dev_max_cmd} max_rsp={dev_max_rsp} "
                f"timeout={total_to_ms}ms poll_w={poll_w_ms}ms poll_r={poll_r_ms}ms "
                f"→ window={self.window_size}"
            )

    def query_version(self):
        # Response payload is 8 bytes of u16 values, NOT ASCII:
        #   old.major, old.minor, new.major, new.minor (all little-endian u16)
        resp = self._exchange(CMD_QUERY_VERSION)
        raw = resp["raw"]
        if len(raw) < 0x28:
            return None
        om, on, nm, nn = struct.unpack_from("<HHHH", raw, 0x20)
        return (om, on, nm, nn)

    def check_guard(self, fdat: bytes):
        # CheckGuard uses the same chunked envelope as WriteFirm. Real capture shows
        # two H2D calls: a preamble (idx=1, rem=total, no data) followed by a single
        # chunk carrying ~516 bytes of FDAT prefix. The device's first response carries
        # a u16 at +0x20 telling the host how many bytes it wants for verification
        # (observed value 0x0204 = 516). We follow that hint.
        total = len(fdat)
        resp = self._exchange(CMD_CHECK_GUARD, struct.pack("<II", 1, total))
        raw = resp["raw"]
        want = 516
        if len(raw) >= 0x24:
            n = struct.unpack_from("<I", raw, 0x20)[0]
            if 0 < n <= total:
                want = n
        chunk = fdat[:want]
        # remaining = bytes left after this chunk's data is consumed (same semantics
        # as WriteFirm). Capture: total 788480 - 516 = 787964 = 0x000C05FC.
        rem = total - len(chunk)
        self._exchange(CMD_CHECK_GUARD, struct.pack("<II", 2, rem) + chunk)

    def get_state(self):
        return self._exchange(CMD_GET_STATE)

    def switch_mode(self):
        return self._exchange(CMD_SWITCH_MODE)

    def write_firmware(self, fdat: bytes, progress=lambda done, total: None):
        total = len(fdat)
        # Chunk #1 is a no-data preamble: idx=1, remaining=total, 0 firmware bytes.
        # Firmware bytes start at chunk #2. Confirmed against camera_only.pcapng.
        self._exchange(CMD_WRITE_FIRM, struct.pack("<II", 1, total))
        offset = 0
        chunk_idx = 1
        while offset < total:
            chunk = fdat[offset : offset + self.window_size]
            chunk_idx += 1
            offset += len(chunk)
            remaining = total - offset
            payload = struct.pack("<II", chunk_idx, remaining) + chunk
            self._exchange(CMD_WRITE_FIRM, payload)
            progress(offset, total)
        return chunk_idx

    def complete(self):
        # No read after Complete per FUN_004069a0 ("(short)param_1 != 0x100")
        self._exchange(CMD_COMPLETE, read_response=False)


# ---------- CLI ----------


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--dat", required=True, help="firmware .dat file")
    ap.add_argument("--device", help="SG device, e.g. /dev/sg1 (required unless --dry-run)")
    g = ap.add_mutually_exclusive_group(required=True)
    g.add_argument("--dry-run", action="store_true", help="parse + plan, no I/O")
    g.add_argument("--commit", action="store_true", help="actually push firmware (DANGER)")
    ap.add_argument("--skip-version-check", action="store_true")
    args = ap.parse_args()

    blob = open(args.dat, "rb").read()
    dat = parse_dat(blob)
    print(f"Container OK: FDAT={len(dat['fdat'])}B, DEND CRC=0x{dat['dend']:08x}")
    print("Compatible cameras (VID:PID, flag):")
    for e in dat["udid"]:
        print(f"  0x{e['vid']:04X}:0x{e['pid']:04X}  flag={e['flag']}")

    if args.commit and not args.device:
        ap.error("--commit requires --device")
    if args.commit:
        confirm = input(
            "Type the lens model code (e.g. A057) to confirm pushing firmware: "
        ).strip()
        if confirm.upper() != "A057":
            print("aborted")
            return 1

    transport = Transport(args.device or "/dev/null", dry_run=args.dry_run)
    transport.open()
    try:
        sess = Session(transport)
        # Real capture shows GetState BEFORE Init as a readiness probe.
        print("Step 0/5: Get State")
        sess.get_state()
        print("Step 1/5: Hard Connect — Init")
        sess.init()

        # Capture order: CheckGuard runs BEFORE Query Version / Switch Mode.
        print("Step 2/5: Check Guard (firmware-prefix verification handshake)")
        sess.check_guard(dat["fdat"])

        if not args.skip_version_check:
            print("Step 3a/5: Version Check")
            ver = sess.query_version()
            if ver:
                print(f"  device versions (u16): old={ver[0]}.{ver[1]} new={ver[2]}.{ver[3]}")

        print("Step 3b/5: Hard Reset — Switch Mode")
        sess.switch_mode()

        print("Step 4/5: Update Exec — Write Firm + Complete")
        last = [0]

        def progress(done, total):
            pct = done * 100 // total
            if pct != last[0]:
                last[0] = pct
                print(f"  {pct:3d}%  ({done}/{total} B)")

        n = sess.write_firmware(dat["fdat"], progress=progress)
        print(f"  sent {n} chunks of windowSize={sess.window_size}")
        sess.complete()

        print("Step 5/5: Update Finish — device will reboot into new firmware")
    finally:
        transport.close()
    return 0


if __name__ == "__main__":
    sys.exit(main())
