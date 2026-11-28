// address 0x00143c

/* Auto: writes menu_table_ptr_lo,menu_table_ptr_hi; calls menu_draw; 7 instr */

void ui_to_menu_draw_13d8(void)

{
  menu_table_ptr_lo = 0x76;
  menu_table_ptr_hi = 0xe4;
  menu_clear_and_draw();
  ui_bank1_ui_set_menu_cb_up_2454();
  return;
}

