import struct, re
log = open("dryrun.log").read()
chunks = []
for m in re.finditer(r"first 64B:\s+([0-9a-f]{128})", log):
    raw = bytes.fromhex(m.group(1))
    payload_len, seq_a, cmd, _, seq_b = struct.unpack_from("<IHHHH", raw, 0)
    if cmd != 0x0040:
        continue
    chunk_idx, remaining = struct.unpack_from("<II", raw, 0x20)
    chunks.append((seq_a, chunk_idx, remaining, payload_len))

print(f"WriteFirm packets observed: {len(chunks)}")
print("First 3:", chunks[:3])
print("Last 3:", chunks[-3:])
window = 472
total = 788480
expected_chunks = -(-total // window)
print(f"Expected chunks={expected_chunks}, window={window}")
ok = True
for i, (s, idx, rem, plen) in enumerate(chunks, 1):
    bytes_after = min(i * window, total)
    expected_rem = total - bytes_after
    expected_plen = 8 + min(window, total - (i - 1) * window)
    if idx != i or rem != expected_rem or plen != expected_plen:
        print(f"  MISMATCH @{i}: idx={idx} (exp {i}) rem={rem} (exp {expected_rem}) plen={plen} (exp {expected_plen})")
        ok = False
        if i > 5:
            break
print("All chunks match expectations:", ok)
