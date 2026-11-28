// address 0x0027e8

/* Auto: reads menu_value_lo,menu_value_step_lo,menu_value_hi; 5 instr */

char ui_get_menu_value_lo_2752(void)

{
  byte unaff_BSR;
  
  return (*(char *)((ushort)unaff_BSR * 0x100 + 0xf8) - *(char *)((ushort)unaff_BSR * 0x100 + 0xf2))
         - ~(*(byte *)((ushort)unaff_BSR * 0x100 + 0xf1) <=
            *(byte *)((ushort)unaff_BSR * 0x100 + 0xf7));
}

