// address 0x0027c0

/* Auto: reads menu_value_max_lo,menu_value_lo,menu_value_max_hi; 5 instr */

char ui_get_menu_value_max_lo_272a(void)

{
  byte unaff_BSR;
  
  return (*(char *)((ushort)unaff_BSR * 0x100 + 0xf2) - *(char *)((ushort)unaff_BSR * 0x100 + 0xf6))
         - ~(*(byte *)((ushort)unaff_BSR * 0x100 + 0xf5) <=
            *(byte *)((ushort)unaff_BSR * 0x100 + 0xf1));
}

