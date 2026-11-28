// address 0x00270a

/* Auto: writes menu_value_lo; 6 instr [v3.47 match fuzzy 0.91] */

byte ui_set_menu_value_lo_2678(void)

{
  char cVar1;
  byte unaff_BSR;
  
  cVar1 = *(char *)((ushort)unaff_BSR * 0x100 + 0xf1);
  *(char *)((ushort)unaff_BSR * 0x100 + 0xf1) = cVar1 + -1;
  *(char *)((ushort)unaff_BSR * 0x100 + 0xf2) =
       *(char *)((ushort)unaff_BSR * 0x100 + 0xf2) - ~(cVar1 != '\0');
  return ~*(byte *)((ushort)unaff_BSR * 0x100 + 0xf1);
}

