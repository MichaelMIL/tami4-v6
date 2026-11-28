// address 0x00a3c6

/* Format a signed 16-bit number (divides by 10 with __divs16) */

void fmt_signed_int(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  byte *pbVar1;
  bool bVar2;
  
  c18_tmp0 = mod_computed_jump();
  c18_tmp1 = '\0';
  if ((c18_tmp0 & 0x80) != 0) {
    c18_tmp1 = -1;
  }
  pbVar1 = (byte *)CONCAT11((char)((ushort)in_FSR2 >> 8),(char)in_FSR2 + '\x01');
  bVar2 = CARRY1(*pbVar1,c18_tmp0);
  *pbVar1 = *pbVar1 + c18_tmp0;
  pbVar1[1] = pbVar1[1] + c18_tmp1 + bVar2;
  *(char *)in_FSR2 = *(char *)in_FSR2 + '\x01';
  if (*(byte *)in_FSR2 < 0x14) {
    c18_tmp2 = *(byte *)((short)in_FSR2 + -2);
    c18_tmp3 = *(char *)in_FSR2;
    fmt_signed_int();
    return;
  }
  c18_tmp4 = *(byte *)((short)in_FSR2 + 2);
  c18_tmp5 = *(byte *)((short)in_FSR2 + 4);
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
  math_aarg_lo = c18_tmp2 + *(byte *)((short)in_FSR2 + 4);
  math_aarg_hi = c18_tmp3 + *(byte *)((short)in_FSR2 + 6) +
                 CARRY1(c18_tmp2,*(byte *)((short)in_FSR2 + 4));
  math_barg_lo = 0x14;
  math_barg_hi = 0;
  c18_tmp0 = math_aarg_lo;
  c18_tmp1 = math_aarg_hi;
  __divs16();
  c18_tmp0 = math_aarg_lo;
  if ((byte)in_FSR1 < 3) {
    *(undefined1 *)((ushort)in_FSR1 & 0xff00) = *(undefined1 *)((ushort)in_FSR1 & 0xff00);
  }
  mod_c18_epilogue_b60a(c18_tmp0);
  return;
}

