// address 0x00240e

/* Auto: reads menu_value_step_lo,menu_value_lo,menu_value_hi; 7 instr */

char ui_get_menu_value_step_lo_2378(void)

{
  byte bVar1;
  byte bVar2;
  byte unaff_BSR;
  
  ui_get_progress_bar_x_2922();
  bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0xf7);
  bVar2 = *(byte *)((ushort)unaff_BSR * 0x100 + 0xf1);
  c18_tmp2 = bVar2 - bVar1;
  return (*(char *)((ushort)unaff_BSR * 0x100 + 0xf2) - *(char *)((ushort)unaff_BSR * 0x100 + 0xf8))
         - ~(bVar1 <= bVar2);
}

