"""PIC18 (legacy instruction set, XINST=0) instruction encoder / decoder.

Shared by dis.py (hex -> asm) and asm.py (asm -> hex). The two are exact
inverses: every word that decode() accepts re-encodes to the same bytes, and
every word it rejects is emitted as a raw `dw` so the round trip is lossless.
"""

# Byte-oriented, with destination bit:   mnemonic -> high byte of the opcode with d=a=0
BYTE_D = {
    'addwf': 0x24, 'addwfc': 0x20, 'andwf': 0x14, 'comf': 0x1C, 'decf': 0x04,
    'decfsz': 0x2C, 'dcfsnz': 0x4C, 'incf': 0x28, 'incfsz': 0x3C, 'infsnz': 0x48,
    'iorwf': 0x10, 'movf': 0x50, 'rlcf': 0x34, 'rlncf': 0x44, 'rrcf': 0x30,
    'rrncf': 0x40, 'subfwb': 0x54, 'subwf': 0x5C, 'subwfb': 0x58, 'swapf': 0x38,
    'xorwf': 0x18,
}
# Byte-oriented, no destination bit:     mnemonic -> opcode of bits 15..9 (<<9)
BYTE_ND = {
    'clrf': 0x35, 'cpfseq': 0x31, 'cpfsgt': 0x32, 'cpfslt': 0x30, 'movwf': 0x37,
    'mulwf': 0x01, 'negf': 0x36, 'setf': 0x34, 'tstfsz': 0x33,
}
# Bit-oriented:                           mnemonic -> opcode of bits 15..12 (<<12)
BIT = {'bcf': 0x9, 'bsf': 0x8, 'btfsc': 0xB, 'btfss': 0xA, 'btg': 0x7}
# Conditional branches (8-bit relative): opcode of bits 15..8
COND = {'bz': 0xE0, 'bnz': 0xE1, 'bc': 0xE2, 'bnc': 0xE3, 'bov': 0xE4, 'bnov': 0xE5,
        'bn': 0xE6, 'bnn': 0xE7}
# Literal ops:                            opcode of bits 15..8
LIT = {'addlw': 0x0F, 'andlw': 0x0B, 'iorlw': 0x09, 'movlw': 0x0E, 'mullw': 0x0D,
       'retlw': 0x0C, 'sublw': 0x08, 'xorlw': 0x0A}
# Implicit (no operand) ops: full 16-bit word
IMPL = {
    'nop': 0x0000, 'sleep': 0x0003, 'clrwdt': 0x0004, 'push': 0x0005, 'pop': 0x0006,
    'daw': 0x0007, 'tblrd*': 0x0008, 'tblrd*+': 0x0009, 'tblrd*-': 0x000A,
    'tblrd+*': 0x000B, 'tblwt*': 0x000C, 'tblwt*+': 0x000D, 'tblwt*-': 0x000E,
    'tblwt+*': 0x000F, 'retfie': 0x0010, 'return': 0x0012, 'reset': 0x00FF,
}

R_BYTE_D = {v: k for k, v in BYTE_D.items()}
R_BYTE_ND = {v: k for k, v in BYTE_ND.items()}
R_BIT = {v: k for k, v in BIT.items()}
R_COND = {v: k for k, v in COND.items()}
R_LIT = {v: k for k, v in LIT.items()}
R_IMPL = {v: k for k, v in IMPL.items()}


class Insn:
    """A decoded instruction. `ops` are raw numeric operands, `size` in bytes."""
    __slots__ = ('mn', 'ops', 'size', 'target')

    def __init__(self, mn, ops, size, target=None):
        self.mn, self.ops, self.size, self.target = mn, ops, size, target

    def __repr__(self):
        return f'Insn({self.mn}, {self.ops}, {self.size}, {self.target})'


def decode(w, w2, pc):
    """Decode the word `w` at byte address `pc` (`w2` = following word or None).

    Returns an Insn or None if `w` is not a canonical legacy-mode instruction.
    Operand conventions:
      byte ops : (f, d, a)   or (f, a)
      bit ops  : (f, b, a)
      movff    : (src, dst)
      lfsr     : (n, k)
      goto/call: (target_byte_addr[, s])  target also in .target
      branches : (target_byte_addr,)     target also in .target
      literal  : (k,)
      movlb    : (k,)
      return/retfie: (s,)
    """
    top = w >> 12
    if top == 0xF:
        return None                      # bare second word: not an instruction start
    if top == 0xC:                        # MOVFF
        if w2 is None or (w2 >> 12) != 0xF:
            return None
        return Insn('movff', (w & 0xFFF, w2 & 0xFFF), 4)
    hi8 = w >> 8
    if hi8 == 0xEF:                       # GOTO
        if w2 is None or (w2 >> 12) != 0xF:
            return None
        t = (((w2 & 0xFFF) << 8) | (w & 0xFF)) << 1
        return Insn('goto', (t,), 4, t)
    if hi8 in (0xEC, 0xED):               # CALL [,FAST]
        if w2 is None or (w2 >> 12) != 0xF:
            return None
        t = (((w2 & 0xFFF) << 8) | (w & 0xFF)) << 1
        return Insn('call', (t, hi8 & 1), 4, t)
    if (w & 0xFFC0) == 0xEE00:            # LFSR
        if w2 is None or (w2 >> 8) != 0xF0:
            return None
        n = (w >> 4) & 3
        if n == 3:
            return None
        k = ((w & 0xF) << 8) | (w2 & 0xFF)
        return Insn('lfsr', (n, k), 4)
    if hi8 in (0xE8, 0xE9, 0xEA, 0xEB) or (w & 0xFFC0) == 0xEE40 or (w & 0xFF80) == 0xEE80:
        return None                      # extended-set opcodes: invalid with XINST=0
    if top == 0xD:                        # BRA / RCALL
        n = w & 0x7FF
        if n & 0x400:
            n -= 0x800
        t = (pc + 2 + 2 * n) & 0x1FFFFF
        return Insn('bra' if not (w & 0x800) else 'rcall', (t,), 2, t)
    if hi8 in R_COND:
        n = w & 0xFF
        if n & 0x80:
            n -= 0x100
        t = (pc + 2 + 2 * n) & 0x1FFFFF
        return Insn(R_COND[hi8], (t,), 2, t)
    if top == 0xE:
        return None                      # remaining 0xE0xx..0xEFxx holes (none left, but be safe)
    if top in (0x7, 0x8, 0x9, 0xA, 0xB):  # bit ops
        return Insn(R_BIT[top], (w & 0xFF, (w >> 9) & 7, (w >> 8) & 1), 2)
    if (hi8 & 0xFC) in R_BYTE_D:
        return Insn(R_BYTE_D[hi8 & 0xFC], (w & 0xFF, (w >> 9) & 1, (w >> 8) & 1), 2)
    if (w >> 9) in R_BYTE_ND:
        # 0x01 = MULWF (0x0200..0x03FF) handled here; 0x00 is the implicit/MOVLB area
        return Insn(R_BYTE_ND[w >> 9], (w & 0xFF, (w >> 8) & 1), 2)
    if hi8 in R_LIT:
        return Insn(R_LIT[hi8], (w & 0xFF,), 2)
    if hi8 == 0x01:                       # MOVLB
        if w & 0xF0:
            return None
        return Insn('movlb', (w & 0xF,), 2)
    if hi8 == 0x00:
        if w in (0x0010, 0x0011):
            return Insn('retfie', (w & 1,), 2)
        if w in (0x0012, 0x0013):
            return Insn('return', (w & 1,), 2)
        if w in R_IMPL:
            return Insn(R_IMPL[w], (), 2)
        return None
    return None


def encode(mn, ops, pc):
    """Inverse of decode(): return the list of 16-bit words for (mn, ops) at `pc`."""
    if mn in BYTE_D:
        f, d, a = ops
        return [(BYTE_D[mn] << 8) | (d << 9) | (a << 8) | f]
    if mn in BYTE_ND:
        f, a = ops
        return [(BYTE_ND[mn] << 9) | (a << 8) | f]
    if mn in BIT:
        f, b, a = ops
        return [(BIT[mn] << 12) | (b << 9) | (a << 8) | f]
    if mn == 'movff':
        s, d = ops
        return [0xC000 | s, 0xF000 | d]
    if mn == 'goto':
        k = ops[0] >> 1
        return [0xEF00 | (k & 0xFF), 0xF000 | ((k >> 8) & 0xFFF)]
    if mn == 'call':
        k = ops[0] >> 1
        s = ops[1] if len(ops) > 1 else 0
        return [0xEC00 | (s << 8) | (k & 0xFF), 0xF000 | ((k >> 8) & 0xFFF)]
    if mn == 'lfsr':
        n, k = ops
        return [0xEE00 | (n << 4) | ((k >> 8) & 0xF), 0xF000 | (k & 0xFF)]
    if mn in ('bra', 'rcall'):
        off = (ops[0] - (pc + 2)) >> 1
        if not -1024 <= off <= 1023:
            raise ValueError(f'{mn} target out of range at 0x{pc:X}')
        return [0xD000 | (0x800 if mn == 'rcall' else 0) | (off & 0x7FF)]
    if mn in COND:
        off = (ops[0] - (pc + 2)) >> 1
        if not -128 <= off <= 127:
            raise ValueError(f'{mn} target out of range at 0x{pc:X}')
        return [(COND[mn] << 8) | (off & 0xFF)]
    if mn in LIT:
        return [(LIT[mn] << 8) | (ops[0] & 0xFF)]
    if mn == 'movlb':
        return [0x0100 | (ops[0] & 0xF)]
    if mn in ('return', 'retfie'):
        s = ops[0] if ops else 0
        return [IMPL[mn] | s]
    if mn in IMPL:
        return [IMPL[mn]]
    raise ValueError(f'unknown mnemonic {mn}')


def words_to_bytes(words):
    out = []
    for w in words:
        out += [w & 0xFF, (w >> 8) & 0xFF]
    return out


def selftest():
    """Round-trip every 16-bit word (with a canonical 0xF000 second word)."""
    bad = 0
    for w in range(0x10000):
        for w2 in (0xF000, 0xF123, 0xFABC):
            ins = decode(w, w2, 0x1000)
            if ins is None:
                continue
            got = encode(ins.mn, ins.ops, 0x1000)
            exp = [w] if ins.size == 2 else [w, w2]
            if got != exp:
                bad += 1
                if bad < 10:
                    print(f'MISMATCH w={w:04X} w2={w2:04X} {ins} -> {[hex(x) for x in got]}')
    print('selftest mismatches:', bad)
    return bad == 0


if __name__ == '__main__':
    import sys
    sys.exit(0 if selftest() else 1)
