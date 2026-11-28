// address 0x00f5de

/* WARNING: Instruction at (CODE,0x00f5e2) overlaps instruction at (CODE,0x00f5e0)
    */
/* Tail of __divs32: negate the result when the signs differ */

undefined1 __divs32_sign_fix(void)

{
  undefined1 uVar1;
  
  if ((math_sign & 0x80) != 0) {
    uVar1 = FUN_CODE_00f5be();
    return uVar1;
  }
  math_flags = math_flags | 0x10;
  return 0xff;
}

