// address 0x00a39a

/* fmt_byte wrapper: sign-extend and format a byte */

void ser_fmt_signed_byte(void)

{
  BADSPACEBASE *in_FSR2;
  byte bVar1;
  BADSPACEBASE *in_FSR1;
  byte bVar2;
  
  mod_c18_prologue_b5e8();
  bVar1 = (char)in_FSR1 + 3;
  bVar2 = (byte)((ushort)in_FSR1 >> 8);
  *(undefined1 *)((short)in_FSR2 + 2) = 0;
  *(undefined1 *)((short)in_FSR2 + 4) = 0;
  *(undefined1 *)((short)in_FSR2 + 2) = 0;
  if (*(byte *)((short)in_FSR2 + 2) < 0x14) {
    c18_tmp2 = *(byte *)in_FSR2;
    c18_tmp3 = *(undefined1 *)((short)in_FSR2 + 2);
    fmt_signed_int();
    return;
  }
  c18_tmp4 = *(undefined1 *)((short)in_FSR2 + 4);
  c18_tmp5 = *(byte *)((short)in_FSR2 + 6);
  if ((c18_tmp5 & 0x80) == 0) {
    c18_tmp2 = 10;
  }
  else {
    c18_tmp2 = 0xf6;
  }
  c18_tmp3 = '\0';
  if ((c18_tmp2 & 0x80) != 0) {
    c18_tmp3 = -1;
  }
  math_aarg_lo = c18_tmp2 + *(byte *)((short)in_FSR2 + 6);
  math_aarg_hi = c18_tmp3 + *(char *)((short)in_FSR2 + 8) +
                 CARRY1(c18_tmp2,*(byte *)((short)in_FSR2 + 6));
  math_barg_lo = 0x14;
  math_barg_hi = 0;
  c18_tmp0 = math_aarg_lo;
  c18_tmp1 = math_aarg_hi;
  __divs16();
  c18_tmp0 = math_aarg_lo;
  if (bVar1 < 3) {
    *(undefined1 *)((ushort)bVar2 << 8) = *(undefined1 *)((ushort)bVar2 << 8);
  }
  mod_c18_epilogue_b60a(c18_tmp0);
  return;
}

