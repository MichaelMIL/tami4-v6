#!/usr/bin/env python3
"""Locate the structured ROM tables of a Tami4 image and write a table spec for dis.py.

    python3 tables.py IMAGE.hex full.map names.tsv -o tables.tsv [--ref OLD.hex OLD.map OLD_names.tsv]

Spec line: start<TAB>count<TAB>fmt<TAB>name<TAB>comment
fmt letters per record: p = 16-bit pointer (symbolic when it hits a label), w = 16-bit word,
b = byte, d = 32-bit dword. A record is one line per directive group.
"""
import argparse
from hexfile import read_hex
from dis import read_map, read_names

PROG_END = 0x10000


def load(fn):
    m = read_hex(fn)
    return bytes(m.get(a, 0xFF) for a in range(PROG_END))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('image'); ap.add_argument('map'); ap.add_argument('names')
    ap.add_argument('-o', '--output', required=True)
    args = ap.parse_args()
    img = load(args.image)
    regions = read_map(args.map)
    code_names, _ = read_names(args.names)
    rom = {}
    for l in open(args.names):
        p = l.rstrip('\n').split('\t')
        if len(p) >= 3 and p[0] == 'rom':
            rom[p[2]] = int(p[1], 16)

    def desc(a):
        for s, e, k, d in regions:
            if s <= a <= e:
                return d
        return ''

    def is_text(a):
        """Does `a` start a plausible string (printable / {k} escapes / high bytes, 0-terminated,
        preceded by a terminator or a region boundary)?"""
        if not (0 < a < PROG_END) or desc(a) == 'code':
            return False
        if img[a - 1] != 0 and desc(a - 1) == desc(a) and 'text' not in desc(a):
            pass
        n = 0
        b = a
        while b < PROG_END and img[b] != 0 and n < 64:
            c = img[b]
            if c == 1:
                b += 2; n += 2; continue
            if not (32 <= c < 127 or c >= 0x80):
                return False
            b += 1; n += 1
        return 0 <= n < 64 and b < PROG_END and img[b] == 0 and 0x5000 <= a < 0x8000

    def word(a):
        return img[a] | (img[a + 1] << 8)

    def cstr(a):
        o = b''
        while a < PROG_END and img[a]:
            o += bytes([img[a]]); a += 1
        return o

    specs = []

    # --- C18 init table at 0x2A: count, then {src dd, dst dd, size dd}
    n = word(0x2A)
    specs.append((0x2A, 1, 'w', 'c18_init_table', 'C18 RAM-initialisation table: record count, then records'))
    specs.append((0x2C, n, 'ddd', 'c18_init_records', 'C18 RAM-initialisation records {ROM src, RAM dst, size}'))
    recs = [(int.from_bytes(img[0x2C + 12 * i:0x2C + 12 * i + 4], 'little'),
             int.from_bytes(img[0x2C + 12 * i + 8:0x2C + 12 * i + 12], 'little')) for i in range(n)]
    spans = sorted((src, src + size - 1) for src, size in recs)
    clusters = []
    for s0, e0 in spans:
        if clusters and s0 <= clusters[-1][1] + 1:
            clusters[-1][1] = max(clusters[-1][1], e0)
        else:
            clusters.append([s0, e0])
    for k, (s0, e0) in enumerate(sorted(clusters, key=lambda c: -(c[1] - c[0]))):
        specs.append((s0, e0 - s0 + 1, 'b', 'init_values' if k == 0 else f'init_values_{k + 1}',
                      'RAM initial values (sources of the C18 init table)'))

    # --- parameter table: pointer to the "FT" name, stride 7
    ft = img.find(b'FT\x00')
    for a in range(PROG_END - 2):
        if word(a) == ft and all(is_text(word(a + 7 * i)) for i in range(0, 20)):
            cnt = 0
            while is_text(word(a + 7 * cnt)) and cnt < 200:
                cnt += 1
            specs.append((a - 1, cnt, 'bpbbbb', 'param_table', f'Parameter table: {cnt} x {{id, name, default, min, max, unit}}'))
            break

    # --- counter descriptors: first counter name "CMM"? find by pointer to a counter name followed by 5 bytes per record
    for nm in (b'HWS\x00', b'CWS\x00', b'CMM\x00'):
        s = img.find(nm)
        if s == -1:
            continue
        for a in range(PROG_END - 2):
            if word(a) == s:
                # verify: records of 6 with name pointers into text
                cnt = 0
                while cnt < 40 and is_text(word(a + 6 * cnt)) and 2 <= len(cstr(word(a + 6 * cnt))) <= 4:
                    cnt += 1
                if cnt >= 4:
                    specs.append((a, cnt, 'pbbbb', 'counter_desc_table', f'Counter descriptors: {cnt} x {{name, size?, EEPROM addr lo/hi, ...}}'))
                    break
        if any(s[3] == 'counter_desc_table' for s in specs):
            break

    # --- menu records: stride detection from the ported menu_main label
    base = rom.get('menu_main')
    if base:
        best = None
        for stride in (0x26, 0x28, 0x2A, 0x2B, 0x2C, 0x30):
            ok = 0
            for r in range(10):
                a = base + r * stride
                for i in range(0, stride - 1):
                    w = word(a + i)
                    if w != base and base < w < base + 20 * stride and (w - base) % stride == 0:
                        ok += 1
            if best is None or ok > best[1]:
                best = (stride, ok)
        stride = best[0]
        # count: records until the table stops looking like one (byte 2 = child count small, pointers consistent)
        nxt_code = next((s_ for s_, e, k, d in regions if k == 'code' and s_ > base), PROG_END)
        cnt = (nxt_code - base) // stride
        while cnt > 0 and all(img[base + (cnt - 1) * stride + i] in (0xFF, 0) for i in range(stride)):
            cnt -= 1
        specs.append((base, cnt, 'b' * stride, 'menu_records', f'Menu definition records ({stride:#x} bytes each)'))

    # --- command table: 19+ consecutive pointers to short lowercase strings
    for a in range(0x8000, PROG_END - 2):
        cnt = 0
        while cnt < 40:
            w = word(a + 2 * cnt)
            if not (0x5000 <= w < 0x8000):
                break
            s = cstr(w)
            if not s or not all(97 <= c <= 122 or c == 95 for c in s):
                break
            cnt += 1
        if cnt >= 15:
            specs.append((a, cnt, 'p', 'command_table', f'Serial shell command names ({cnt} entries, index = handler number)'))
            break

    # --- word / dictionary tables: runs of >= 40 pointers into text, outside code
    a = 0x9000
    runs = []
    while a < PROG_END - 2:
        if desc(a) == 'code':
            a += 1
            continue
        cnt = 0
        while a + 2 * cnt + 1 < PROG_END and is_text(word(a + 2 * cnt)) and desc(a + 2 * cnt) != 'code':
            cnt += 1
        if cnt >= 40:
            runs.append((a, cnt))
            a += 2 * cnt
        else:
            a += 1
    # The six UI word tables tile one range: HE words, HE dict, RU words, RU dict, EN words, EN dict.
    # The English tables start with "SUN" (day names) and "WATER" (dictionary), as in v3.47.
    lo = min(a for a, c in runs) if runs else None
    hi = max(a + 2 * c for a, c in runs) if runs else None
    def ptr_to(sv):
        t = img.find(sv)
        while t != -1:
            for a in range(lo, hi - 1, 2):
                if word(a) == t:
                    return a
            t = img.find(sv, t + 1)
        return None
    en_words, en_dict = ptr_to(b'SUN\x00'), ptr_to(b'WATER\x00')
    tables = []
    if lo is not None and en_words and en_dict and en_dict > en_words:
        nw, nd_en = (en_dict - en_words) // 2, (hi - en_dict) // 2
        # the RU block starts where the pointer targets jump from the Hebrew to the Russian text area
        ru = None
        for a in range(lo + 2 * nw + 2, en_words - 2 * nw, 2):
            if abs(word(a) - word(a - 2)) > 0x400:
                ru = a
                break
        if ru:
            he_d, ru_d = (ru - (lo + 2 * nw)) // 2, (en_words - (ru + 2 * nw)) // 2
            for lang, start, nd in (('he', lo, he_d), ('ru', ru, ru_d), ('en', en_words, nd_en)):
                tables.append((start, nw, f'words_{lang}', f'UI word table group A, {lang.upper()} ({nw} entries)'))
                tables.append((start + 2 * nw, nd, f'dict_{lang}', f'UI dictionary table group B, {lang.upper()} ({nd} entries)'))
    if tables:
        for a, cnt, name, cmt in tables:
            specs.append((a, cnt, 'p', name, cmt))
        runs = []
    # label them in address order like v3.47: he words, he dict, ru words, ru dict, en words, en dict
    # --- tables located by byte search (from port_names' rom labels) with known formats
    known = {'ntc_table_cold': ('w', 90, 'NTC table: cold sensors (ADC -> temperature)'),
             'ntc_table_hot': ('w', 70, 'NTC table: hot sensors'),
             'ntc_table_device': ('w', 80, 'NTC table: device/AN6 sensor'),
             'heater_burst_patterns': ('w', 10, 'Heater burst-fire patterns (10 x 16 bits)'),
             'font_main': ('b', None, 'LCD font, 5x8, uppercase only'),
             'font_big_digits': ('b', None, 'Large digit bitmaps (51 bytes each)')}
    for name, (fmt, cnt, cmt) in known.items():
        if name in rom and cnt:
            specs.append((rom[name], cnt, fmt, name, cmt))

    specs.sort()
    with open(args.output, 'w') as out:
        out.write('# start\tcount\tfmt\tname\tcomment\n')
        for s, cnt, fmt, name, cmt in specs:
            out.write(f'0x{s:04X}\t{cnt}\t{fmt}\t{name}\t{cmt}\n')
    for s, cnt, fmt, name, cmt in specs:
        print(f'  {s:04X} x{cnt:<3} {fmt[:12]:<12} {name:<22} {cmt}')


if __name__ == '__main__':
    main()
