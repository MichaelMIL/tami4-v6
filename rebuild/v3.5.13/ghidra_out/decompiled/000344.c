// address 0x000344

/* Restore-factory menu: enter callback (confirm screen) */

void menu_restore_factory_confirm_on_enter(void)

{
  if (menu_edit_mode == '\0') {
    menu_default_back();
    return;
  }
  lcd_clear(menu_edit_mode);
  ui_to_ui_draw_title_word_2874(0x48);
  menu_cb_enter = 0x26;
  menu_set_cbs_enter_hi(2);
  return;
}

