// address 0x008d06

/* Store W and the carry-adjusted high byte into RAM 0x10E/0x10F */

char txt_set_r10e_r10f(undefined1 param_1)

{
  char cVar1;
  char in_FSR2H;
  byte unaff_BSR;
  byte unaff_C;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xe) = param_1;
  cVar1 = in_FSR2H + -1 + (unaff_C & 1);
  *(char *)((ushort)unaff_BSR * 0x100 + 0xf) = cVar1;
  return cVar1;
}

