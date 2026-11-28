// address 0x001028

/* Back key (0x40) in menus: call menu_cb_back */

undefined1 menu_key_back(void)

{
  undefined1 uVar1;
  undefined1 in_TABLAT;
  
  if ((menu_cb_back_hi | menu_cb_back) != 0) {
    uVar1 = menu_call_back_cb__104c(menu_cb_back_hi | menu_cb_back);
    return uVar1;
  }
  if ((menu_table_ptr_hi | menu_table_ptr_lo) != 0) {
    ui_get_menu_table_ptr_lo_2b3c(menu_table_ptr_hi | menu_table_ptr_lo);
    uVar1 = in_TABLAT;
    ui_tblrd_menu_byte(3);
    menu_item = uVar1;
    ui_get_menu_table_ptr_lo_2b3c();
    ui_get_TBLPTRL_2c14(0x19);
    ui_get_menu_table_ptr_lo_2a64();
    if (menu_table_ptr_hi != 0 || menu_table_ptr_lo != 0) {
      uVar1 = menu_call_back_cb__1064();
      return uVar1;
    }
    lcd_clear(0);
    return 0;
  }
  return 0x80;
}

