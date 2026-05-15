#!/usr/bin/env python3
"""Extract 0x7A SCSI exchanges from camera_only.pcapng and decode each
32-byte command/response packet header (per PROTOCOL.md)."""
import struct, subprocess, re, sys

PCAP = sys.argv[1] if len(sys.argv) > 1 else "camera_only.pcapng"

out = subprocess.check_output(["tshark", "-r", PCAP, "-V", "-x"], text=True, errors="ignore")

frames = {}; meta = {}
cur_fn = None; cur = bytearray(); cm = {}
def flush():
    global cur_fn, cur, cm
    if cur_fn is not None:
        frames[cur_fn] = bytes(cur); meta[cur_fn] = cm
    cur_fn = None; cur = bytearray(); cm = {}
for line in out.splitlines():
    m = re.match(r"^Frame (\d+):", line)
    if m: flush(); cur_fn = int(m.group(1)); continue
    if cur_fn is None: continue
    if m := re.match(r"^    URB type: URB_(\w+)", line): cm["urb_type"] = m.group(1)[0]
    if m := re.match(r"^    URB length \[bytes\]: (\d+)", line): cm["urb_len"] = int(m.group(1))
    if m := re.match(r"^    Data length \[bytes\]: (\d+)", line): cm["data_len"] = int(m.group(1))
    if m := re.match(r"^        ([01])\.\.\. \.\.\.\. = Direction: (\w+)", line):
        cm["dir"] = m.group(2)  # OUT / IN
    if m := re.match(r"^([0-9a-f]{4})  ((?:[0-9a-f]{2} ?)+)", line):
        cur.extend(bytes.fromhex(m.group(2).replace(" ", "")))
flush()

# Build a stream of "bulk frames with payload" in frame order.
# Each entry: (fn, dir, kind, payload). Direction is the USB direction.
bulk = []
for fn in sorted(frames):
    m = meta[fn]
    dl = m.get("data_len", 0)
    if dl == 0: continue
    raw = frames[fn]
    if len(raw) < dl: continue
    p = raw[-dl:]
    if   p[:4] == b"USBC" and m.get("dir") == "OUT": kind = "CBW"
    elif p[:4] == b"USBS" and m.get("dir") == "IN":  kind = "CSW"
    else: kind = "DATA"
    bulk.append((fn, m.get("dir","?"), kind, p))

# Walk bulk stream, locate every CBW with CDB[0]==0x7A, then collect DATA
# (matching direction) and CSW with matching tag.
cmd_name = {0x0001:"Init", 0x0010:"CheckGuard", 0x0020:"QueryVersion",
            0x0030:"SwitchMode", 0x0040:"WriteFirm", 0x0100:"Complete",
            0x0200:"GetState"}

txns = []
i = 0
while i < len(bulk):
    fn, d, k, p = bulk[i]
    if k == "CBW" and len(p) >= 31 and p[15] == 0x7A:
        tag = p[4:8]
        dtl = struct.unpack_from("<I", p, 8)[0]
        flags = p[12]; lun = p[13]; cdblen = p[14]
        h2d = (flags & 0x80) == 0
        data = None; csw = None
        j = i + 1
        while j < len(bulk):
            fnj, dj, kj, pj = bulk[j]
            if kj == "CSW" and pj[4:8] == tag:
                csw = pj; break
            if kj == "DATA" and data is None:
                if (h2d and dj == "OUT") or (not h2d and dj == "IN"):
                    data = pj
            j += 1
        txns.append({"cbw_fn": fn, "tag": tag.hex(), "dtl": dtl, "lun": lun,
                     "h2d": h2d, "data": data, "csw": csw})
        i = j + 1
    else:
        i += 1

print(f"0x7A transactions: {len(txns)}")
print()

def decode_hdr(buf):
    if len(buf) < 12: return None
    plen, seqa, cmdid, _, seqb = struct.unpack_from("<IHHHH", buf, 0)
    return {"plen": plen, "seqA": seqa, "cmd": cmdid, "seqB": seqb}

# Pretty-print the first non-WriteFirm transactions + 3 WriteFirms (first/last)
init_resp = None
write_pkts = []
others = []
for t in txns:
    if t["data"] is None: continue
    h = decode_hdr(t["data"])
    if h["cmd"] == 0x0040 and t["h2d"]:
        write_pkts.append(t)
    else:
        others.append(t)
    if h["cmd"] == 0x0001 and not t["h2d"]:
        init_resp = t

print("== Non-WriteFirm transactions ==")
print(f"{'cbw_fn':>6} {'lun':>3} {'dir':>4} {'dtl':>6}  {'plen':>5} {'seqA':>4} {'cmd':>13} {'seqB':>5}  csw")
for t in others[:40]:
    h = decode_hdr(t["data"])
    cname = cmd_name.get(h["cmd"], f"0x{h['cmd']:04x}")
    csw_st = t["csw"][12] if t["csw"] else "?"
    print(f"{t['cbw_fn']:>6} {t['lun']:>3}  {'H2D' if t['h2d'] else 'D2H':>4} {t['dtl']:>6}  {h['plen']:>5} {h['seqA']:>4} {cname:>13} {h['seqB']:>5}  {csw_st}")

if init_resp:
    b = init_resp["data"]
    print("\n== Init response sizing fields ==")
    print(f"  raw 32B header: {b[:32].hex()}")
    print(f"  remaining {len(b)-32} bytes: {b[32:64].hex() if len(b)>32 else '(none)'}")
    # PROTOCOL.md says: resp+0x20 max_cmd, +0x24 max_rsp, +0x28 tmo_ms,
    # +0x2C poll_w, +0x30 poll_r — but that's relative to "response" start
    # which for our decode is the FULL data buf. Let's print both.
    if len(b) >= 0x34:
        max_cmd, max_rsp, tmo, pw, pr = struct.unpack_from("<IIIII", b, 0x20)
        print(f"  resp+0x20 max_cmd_pkt = {max_cmd}")
        print(f"  resp+0x24 max_rsp_pkt = {max_rsp}")
        print(f"  resp+0x28 total_tmo_ms= {tmo}")
        print(f"  resp+0x2C poll_W_ms   = {pw}")
        print(f"  resp+0x30 poll_R_ms   = {pr}")
        print(f"  -> windowSize = {max_cmd-0x28}")

print(f"\n== WriteFirm: {len(write_pkts)} packets ==")
def write_info(t):
    b = t["data"]
    h = decode_hdr(b)
    idx, rem = struct.unpack_from("<II", b, 32)
    return (h["plen"], h["seqA"], h["seqB"], idx, rem)
for label, idxs in [("first 3", list(range(min(3,len(write_pkts))))),
                    ("last  3", list(range(max(0,len(write_pkts)-3), len(write_pkts))))]:
    print(f"  {label}:")
    for k in idxs:
        plen, sa, sb, idx, rem = write_info(write_pkts[k])
        print(f"    pkt#{k+1}: plen={plen} seqA={sa} seqB={sb} chunk_idx={idx} remaining={rem}")

# Verify chunk math
total_firmware = 788480
if write_pkts:
    # Find first chunk that actually carries data (some captures send a "preamble" chunk #1)
    window = None
    for w in write_pkts:
        plen, _, _, _, _ = write_info(w)
        if plen > 8:
            window = plen - 8
            break
    print(f"\n  Derived windowSize from chunk payload_len: {window}")

    # Verify monotone idx and decreasing rem.
    ok = True
    prev_rem = None
    last_idx = 0
    for k, t in enumerate(write_pkts, start=1):
        _, _, _, idx, rem = write_info(t)
        if idx != k: print(f"  idx mismatch @{k}: got {idx}"); ok=False
        last_idx = idx
    print(f"  All chunk_idx == 1..{last_idx}: {ok}")

    _, _, _, _, last_rem = write_info(write_pkts[-1])
    print(f"  Final chunk's remaining: {last_rem} (expect 0)")
    if window:
        n_expected = -(-total_firmware // window)
        print(f"  Total chunks observed: {len(write_pkts)} (predicted from window {window}: ceil(788480/{window})={n_expected} data chunks + maybe a preamble)")

from collections import Counter
cmds = Counter()
for t in txns:
    if not t["data"]: continue
    h = decode_hdr(t["data"])
    key = ("H2D" if t["h2d"] else "D2H", h["cmd"])
    cmds[key] += 1
print("\n== Command counts ==")
for (dirn, cmd), n in sorted(cmds.items(), key=lambda x:(x[0][1],x[0][0])):
    name = cmd_name.get(cmd, f"0x{cmd:04x}")
    print(f"  {dirn} 0x{cmd:04x} {name:<13} {n}")
