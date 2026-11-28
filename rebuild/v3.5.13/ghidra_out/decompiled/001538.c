// address 0x001538

/* Auto: calls screen_language_select; 1 instr */

void ui_to_screen_language_select_14d2(void)

{
  char cVar1;
  
  ui_get_cfg_systemconfig2_2b2e();
  ui_to_lcd_clear_2ae8();
  menu_table_ptr_lo = 0x20;
  menu_table_ptr_hi = 0xe4;
  menu_item = 0;
  while( true ) {
    cVar1 = menu_item - 8;
    if (7 < menu_item) break;
    ui_get_menu_item_24ba(cVar1);
    ui_get_c18_tmp0_25e8();
    if (cVar1 == '\0') break;
    menu_item = menu_item + 1;
  }
  cVar1 = menu_item - 8;
  if (7 < menu_item) {
    menu_item = 0;
  }
  menu_draw(cVar1);
  menu_cb_enter = 0x86;
  menu_cb_enter_hi = 0x15;
  menu_cb_back = 0xe0;
  menu_clear_cbs(0);
  return;
}

