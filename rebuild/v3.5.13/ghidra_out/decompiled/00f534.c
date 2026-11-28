// address 0x00f534

/* WARNING: Instruction at (CODE,0x00f55e) overlaps instruction at (CODE,0x00f55c)
    */
/* C18 runtime: signed 16-bit divide (AARG / BARG) */

undefined1 __divs16(void)

{
  undefined1 uVar1;
  
  math_sign = 0;
  if ((math_barg_hi & 0x80) != 0) {
    math_barg_lo = -math_barg_lo;
    math_barg_hi = ~math_barg_hi + ('\0' < math_barg_lo);
    math_sign = 0xff;
  }
  if ((math_aarg_hi & 0x80) != 0) {
    math_aarg_lo = -math_aarg_lo;
    math_aarg_hi = ~math_aarg_hi + ('\0' < math_aarg_lo);
    math_sign = ~math_sign;
  }
  __divu16();
  if ((math_aarg_hi & 0x80) == 0) {
    if ((math_sign & 0x80) != 0) {
      math_aarg_lo = -math_aarg_lo;
      math_aarg_hi = ~math_aarg_hi + ('\0' < math_aarg_lo);
      math_rem_lo = -math_rem_lo;
      math_rem_hi = ~math_rem_hi + ('\0' < math_rem_lo);
      return 0;
    }
    return 0;
  }
  uVar1 = __divs16__f410();
  return uVar1;
}

