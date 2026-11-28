#!/usr/bin/env python3
"""Compare two Intel HEX images byte for byte (all segments).

    python3 verify.py ORIGINAL.hex REBUILT.hex
Exit status 0 when identical."""
import sys
from hexfile import read_hex


def compare(a, b):
    ma, mb = read_hex(a), read_hex(b)
    diffs = sorted(set(ma) | set(mb))
    bad = [x for x in diffs if ma.get(x) != mb.get(x)]
    print(f'{a}: {len(ma)} bytes   {b}: {len(mb)} bytes   differing: {len(bad)}')
    for x in bad[:20]:
        print(f'  {x:06X}: {ma.get(x, "--")!s:>4} != {mb.get(x, "--")!s:>4}')
    if len(bad) > 20:
        print(f'  ... {len(bad) - 20} more')
    return not bad


if __name__ == '__main__':
    sys.exit(0 if compare(sys.argv[1], sys.argv[2]) else 1)
