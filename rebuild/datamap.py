#!/usr/bin/env python3
"""Classify the non-code bytes of an image and write a full map.

    python3 datamap.py IMAGE.hex CODE.map -o full.map [--ref REF.hex REF.map]

Non-code runs are split into: erased (0xFF), text (runs of printable / UI-string
bytes), pointer tables (consecutive little-endian words pointing into code or text),
tables copied unchanged from a reference image (located by exact byte search of the
reference map's data regions), and plain data.
"""
import argparse
from hexfile import read_hex
from dis import read_map, region_kinds

PROG_END = 0x10000


def load(fn):
    mem = read_hex(fn)
    for a in range(PROG_END):
        mem.setdefault(a, 0xFF)
    return bytes(mem[a] for a in range(PROG_END))


def text_mask(img):
    """Bytes that belong to a string-like run: >= 4 consecutive printable bytes, allowing the
    UI dictionary escapes 0x01 k and 0x00 terminators between words."""
    mask = bytearray(PROG_END)
    a = 0
    while a < PROG_END:
        if 32 <= img[a] < 127 or img[a] in (0x0A, 0x0D) or 0xE0 <= img[a] <= 0xFA:
            b = a
            while b < PROG_END and (32 <= img[b] < 127 or img[b] in (0x0A, 0x0D) or 0xE0 <= img[b] <= 0xFA):
                b += 1
            if b - a >= 4:
                for x in range(a, b):
                    mask[x] = 1
            a = b
        else:
            a += 1
    # bridge gaps of <= 3 bytes (terminators, word escapes) between text runs
    a = 0
    while a < PROG_END:
        if mask[a]:
            b = a
            while b < PROG_END and mask[b]:
                b += 1
            c = b
            while c < PROG_END and c - b <= 3 and not mask[c]:
                c += 1
            if c < PROG_END and mask[c] and c > b:
                for x in range(b, c):
                    mask[x] = 1
            a = max(b, a + 1)
        else:
            a += 1
    return mask


def classify(img, kinds, ref=None, starts=()):
    tmask = text_mask(img)
    starts = set(starts)
    # string starts: first byte of a text run, or the byte after a 0x00 inside text
    sstart = set()
    for x in range(PROG_END):
        if tmask[x] and (x == 0 or not tmask[x - 1] or img[x - 1] == 0x00):
            sstart.add(x)
    regions = []
    # reference tables
    reftab = {}
    if ref:
        rimg, rregs = ref
        for s, e, k, d in rregs:
            if k == 'code' or len(set(rimg[s:e + 1])) <= 1:
                continue
            pat = rimg[s:e + 1]
            i = img.find(pat)
            if i != -1 and img.find(pat, i + 1) == -1:
                reftab[i] = (i + len(pat) - 1, d)
    a = 0
    while a < PROG_END:
        if kinds[a] == 'code':
            b = a
            while b + 1 < PROG_END and kinds[b + 1] == 'code':
                b += 1
            regions.append((a, b, 'code', 'code'))
            a = b + 1
            continue
        if a in reftab:
            e, d = reftab[a]
            if all(kinds[x] != 'code' for x in range(a, e + 1)):
                regions.append((a, e, 'data', d))
                a = e + 1
                continue
        if img[a] == 0xFF:
            b = a
            while b + 1 < PROG_END and kinds[b + 1] != 'code' and img[b + 1] == 0xFF:
                b += 1
            if b - a + 1 >= 8:
                regions.append((a, b, 'data', 'erased (0xFF)'))
                a = b + 1
                continue
        if tmask[a]:
            b = a
            while b + 1 < PROG_END and kinds[b + 1] != 'code' and tmask[b + 1]:
                b += 1
            if b - a + 1 >= 12:
                regions.append((a, b, 'data', 'text'))
                a = b + 1
                continue
        # pointer table: >= 3 consecutive LE words into code or text
        def is_ptr(x):
            if x + 1 >= PROG_END:
                return False
            t = img[x] | (img[x + 1] << 8)
            return t in starts or t in sstart
        if is_ptr(a) and is_ptr(a + 2) and is_ptr(a + 4):
            b = a
            while b + 1 < PROG_END and is_ptr(b) and kinds[b] != 'code' and kinds[b + 1] != 'code':
                b += 2
            if b - a >= 12:
                regions.append((a, b - 1, 'data', 'pointer table'))
                a = b
                continue
        b = a
        def long_text(x):
            if not tmask[x]:
                return False
            y = x
            while y + 1 < PROG_END and tmask[y + 1] and kinds[y + 1] != 'code':
                y += 1
            return y - x + 1 >= 12
        def long_ff(x):
            y = x
            while y + 1 < PROG_END and img[y + 1] == 0xFF and kinds[y + 1] != 'code':
                y += 1
            return img[x] == 0xFF and y - x + 1 >= 8
        def long_ptr(x):
            y = x
            while y + 1 < PROG_END and is_ptr(y) and kinds[y] != 'code' and kinds[y + 1] != 'code':
                y += 2
            return y - x >= 12
        while b + 1 < PROG_END and kinds[b + 1] != 'code' and (b + 1) not in reftab \
                and not long_text(b + 1) and not long_ff(b + 1) and not long_ptr(b + 1):
            b += 1
        regions.append((a, b, 'data', 'data'))
        a = b + 1
    # merge tiny data islands of the same description
    merged = []
    for r in regions:
        if merged and merged[-1][2] == r[2] and merged[-1][3] == r[3] and merged[-1][1] + 1 == r[0]:
            merged[-1] = (merged[-1][0], r[1], r[2], r[3])
        else:
            merged.append(r)
    return merged


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('image'); ap.add_argument('code_map')
    ap.add_argument('-o', '--output', required=True)
    ap.add_argument('--ref', nargs=2, metavar=('REF.hex', 'REF.map'))
    ap.add_argument('--starts', help='function starts file (funcs.py) for pointer-table detection')
    args = ap.parse_args()
    starts = [int(l.split('\t')[0], 16) for l in open(args.starts) if l.strip() and not l.startswith('#')] if args.starts else []
    img = load(args.image)
    kinds = region_kinds(read_map(args.code_map))
    ref = (load(args.ref[0]), read_map(args.ref[1])) if args.ref else None
    regs = classify(img, kinds, ref, starts)
    with open(args.output, 'w') as f:
        f.write('# start\tend\tkind\tdescription   (byte addresses, inclusive; unlisted = data)\n')
        for s, e, k, d in regs:
            f.write(f'0x{s:04X}\t0x{e:04X}\t{k}\t{d}\n')
    from collections import Counter
    c = Counter()
    for s, e, k, d in regs:
        c[d if k == 'data' else 'code'] += e - s + 1
    for k, v in c.most_common():
        print(f'{v:6d}  {k}')


if __name__ == '__main__':
    main()
