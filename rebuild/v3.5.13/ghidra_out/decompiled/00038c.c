// address 0x00038c

/* Menu/screen handler (callback analysis) */

void menu_reset_on_enter(void)

{
  if (menu_edit_mode == '\0') {
    menu_default_back();
    return;
  }
  lcd_clear(menu_edit_mode);
  ui_to_ui_draw_title_word_2874(0x8b);
  menu_cb_enter = 0x7e;
  menu_set_cbs_enter_hi(3);
  return;
}

