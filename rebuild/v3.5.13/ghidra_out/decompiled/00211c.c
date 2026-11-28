// address 0x00211c

/* Menu/screen handler (callback analysis) */

void menu_service_uv(void)

{
  ui_to_ui_draw_title_20de();
  ui_set_menu_edit_mode_2386((cfg_systemconfig & 8) != 0);
  DAT_DATA_0ec5 = 0x32;
  menu_set_cbs_back_default(0x21);
  return;
}

