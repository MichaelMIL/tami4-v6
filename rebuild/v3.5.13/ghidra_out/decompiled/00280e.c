// address 0x00280e

/* Auto: reads menu_value_lo,menu_value_hi; 4 instr */

byte ui_get_menu_value_lo_2778(void)

{
  return menu_value_hi | menu_value_lo;
}

