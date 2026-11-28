// address 0x0003c6

/* Menu/screen handler (callback analysis) [v3.47 match reverse 0.99] */

undefined1 menu_language(undefined1 param_1)

{
  char cVar1;
  byte unaff_Z;
  
  if ((cfg_systemconfig5 & 0x10) == 0) {
    return param_1;
  }
  ui_to_ui_get_menu_table_ptr_lo_28f6();
  ui_get_menu_item_2296();
  if ((unaff_Z & 1) == 0) {
    ui_get_menu_item_2254();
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
    menu_clear_and_draw(cVar1);
  }
  menu_cb_enter = 0x18;
  menu_cb_enter_hi = 4;
  menu_cb_back = 0x2c;
  menu_cb_back_hi = 4;
  return 4;
}

