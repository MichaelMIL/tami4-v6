// address 0x00f576

/* WARNING: Instruction at (CODE,0x00f57a) overlaps instruction at (CODE,0x00f578)
    */
/* part of __divs16 (@f3ce); C18 runtime: signed 16-bit divide (AARG / BARG) */

undefined1 __divs16__f410(void)

{
  undefined1 uVar1;
  
  if ((math_sign & 0x80) != 0) {
    uVar1 = FUN_CODE_00f564();
    return uVar1;
  }
  math_flags = math_flags | 0x10;
  return 0xff;
}

