"""Intel HEX reader / writer (byte-addressed dict <-> file)."""


def read_hex(fn):
    mem = {}
    base = 0
    with open(fn) as f:
        for line in f:
            line = line.strip()
            if not line or line[0] != ':':
                continue
            n = int(line[1:3], 16)
            addr = int(line[3:7], 16)
            typ = int(line[7:9], 16)
            data = bytes.fromhex(line[9:9 + 2 * n])
            if typ == 0:
                for i, b in enumerate(data):
                    mem[base + addr + i] = b
            elif typ == 4:
                base = int.from_bytes(data, 'big') << 16
            elif typ == 2:
                base = int.from_bytes(data, 'big') << 4
            elif typ == 1:
                break
    return mem


def _rec(typ, addr, data):
    body = bytes([len(data), addr >> 8, addr & 0xFF, typ]) + bytes(data)
    cs = (-sum(body)) & 0xFF
    return ':' + body.hex().upper() + f'{cs:02X}'


def write_hex(fn, mem, seg_order=None, reclen=16):
    """Write `mem` as Intel HEX, 16-byte records, one extended-linear-address
    record per 64 KiB segment. `seg_order` fixes the segment order (list of
    upper-16-bit values); unspecified segments follow in ascending order."""
    segs = sorted({a >> 16 for a in mem})
    if seg_order:
        segs = [s for s in seg_order if s in segs] + [s for s in segs if s not in seg_order]
    lines = []
    for seg in segs:
        lines.append(_rec(4, 0, [seg >> 8, seg & 0xFF]))
        addrs = sorted(a for a in mem if a >> 16 == seg)
        i = 0
        while i < len(addrs):
            start = addrs[i]
            # contiguous run, capped at reclen and at a reclen-aligned boundary
            run = [mem[start]]
            j = i + 1
            while j < len(addrs) and addrs[j] == start + len(run) and len(run) < reclen \
                    and (start + len(run)) % reclen != 0:
                run.append(mem[addrs[j]])
                j += 1
            lines.append(_rec(0, start & 0xFFFF, run))
            i = j
    lines.append(':00000001FF')
    with open(fn, 'w') as f:
        f.write('\n'.join(lines) + '\n')
