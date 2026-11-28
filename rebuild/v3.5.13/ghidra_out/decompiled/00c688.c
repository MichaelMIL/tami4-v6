// address 0x00c688

/* 32-bit multiply/divide helper (value * 1000 / x) */

void calc_scaled_value(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  BADSPACEBASE *in_FSR2;
  char cVar4;
  
  mod_c18_prologue_c116();
  bVar1 = T2CON;
  T2CON = bVar1 & 0xfb;
  DAT_DATA_0252 = *(undefined1 *)((short)in_FSR2 + -3);
  math_res0 = *(undefined1 *)((short)in_FSR2 + -1);
  math_res1 = *(undefined1 *)((short)in_FSR2 + 1);
  math_aarg_lo = 0;
  math_aarg_hi = 0;
  math_set_barg_1000();
  __mul32();
  math_res0 = math_tmp2;
  math_res1 = math_tmp3;
  math_aarg_lo = math_rem_lo;
  math_aarg_hi = math_rem_hi;
  cVar4 = '\x04';
  do {
    bVar3 = math_aarg_hi >> 1;
    bVar1 = math_aarg_lo >> 1 | math_aarg_hi << 7;
    bVar2 = math_res1 >> 1 | math_aarg_lo << 7;
    math_res0 = math_res0 >> 1 | math_res1 << 7;
    cVar4 = cVar4 + -1;
    math_res1 = bVar2;
    math_aarg_lo = bVar1;
    math_aarg_hi = bVar3;
  } while (cVar4 != '\0');
  math_set_barg_1000();
  __divu32();
  DAT_DATA_0251 = math_res0;
  DAT_DATA_0250 = 1;
  bVar1 = T2CON;
  T2CON = bVar1 | 4;
  mod_c18_epilogue_c138();
  return;
}

