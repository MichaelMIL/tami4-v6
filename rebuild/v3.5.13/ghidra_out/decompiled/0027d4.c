// address 0x0027d4

/* Auto: reads menu_value_min_lo,menu_value_lo,menu_value_min_hi; 5 instr */

char ui_get_menu_value_min_lo_273e(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte unaff_BSR;
  
  bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0xf3);
  bVar2 = *(byte *)((ushort)unaff_BSR * 0x100 + 0xf1);
  *(byte *)((ushort)unaff_BSR * 0x100 + 0xf1) = bVar2 + bVar1;
  cVar3 = *(char *)((ushort)unaff_BSR * 0x100 + 0xf4);
  *(char *)((ushort)unaff_BSR * 0x100 + 0xf2) =
       *(char *)((ushort)unaff_BSR * 0x100 + 0xf2) + cVar3 + CARRY1(bVar2,bVar1);
  return cVar3;
}

