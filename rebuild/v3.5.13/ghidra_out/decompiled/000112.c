// address 0x000112

/* Menu/screen handler (callback analysis) */

void menu_beep_on_key(void)

{
  if ((cfg_systemconfig5 & 0x10) == 0) {
    return;
  }
  ui_to_ui_draw_title_20de();
  ui_set_menu_edit_mode_2386((cfg_systemconfig & 0x80) != 0);
  DAT_DATA_0ec5 = 0x34;
  menu_set_cbs_back_default(1);
  return;
}

