// address 0x001586

/* Menu/screen handler (callback analysis) [v3.47 match graph 0.59] */

void screen_language_select_on_enter(void)

{
  BADSPACEBASE *in_FSR1;
  byte bVar1;
  byte in_PRODL;
  undefined1 in_TABLAT;
  
  ui_get_menu_item_24ba();
  bVar1 = ui_frag_25a6(in_TABLAT);
  cfg_systemconfig2 = in_PRODL | cfg_systemconfig2 & bVar1;
  *(byte *)in_FSR1 = cfg_systemconfig2;
  ui_to_param_write_215a(0x2b);
  menu_table_ptr_lo = 0xca;
  menu_table_ptr_hi = 0xe3;
  menu_item = 0;
  menu_clear_and_draw();
  ui_bank1_ui_set_menu_cb_up_2454();
  return;
}

