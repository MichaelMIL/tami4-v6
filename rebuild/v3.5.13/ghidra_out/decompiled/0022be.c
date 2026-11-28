// address 0x0022be

/* Auto: writes menu_table_ptr_lo,menu_table_ptr_hi; calls lcd_clear; 4 instr */

void ui_to_lcd_clear_21fc(void)

{
  byte unaff_BSR;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xb4) = 0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xb5) = 0;
  ui_set_menu_cb_up_29fa();
  lcd_clear();
  return;
}

