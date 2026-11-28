// address 0x0025d0

/* Auto: reads menu_value_min_lo,menu_value_lo,menu_value_hi,menu_value_step_hi; 9 instr */

byte ui_get_menu_value_min_lo_250c(void)

{
  byte bVar1;
  byte bVar2;
  byte unaff_BSR;
  
  bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0xf3);
  bVar2 = *(byte *)((ushort)unaff_BSR * 0x100 + 0xf1);
  c18_tmp0 = bVar2 - bVar1;
  c18_tmp1 = (*(char *)((ushort)unaff_BSR * 0x100 + 0xf2) -
             *(char *)((ushort)unaff_BSR * 0x100 + 0xf4)) - ~(bVar1 <= bVar2);
  return c18_tmp1 ^ *(byte *)((ushort)unaff_BSR * 0x100 + 0xf8);
}

