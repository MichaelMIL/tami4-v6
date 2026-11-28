// address 0x000f76

/* part of menu_call_enter_cb (@0f9e); Call menu enter callback (menu_cb_enter) */

undefined1 menu_call_enter_cb__0fa8(void)

{
  menu_call_enter_cb();
  if ((menu_table_ptr_hi == '\0' && menu_table_ptr_lo == '\0') && (menu_mode == '\0')) {
    return 0x80;
  }
  return 1;
}

