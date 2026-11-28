// address 0x00214e

/* Menu/screen handler (callback analysis) */

void menu_service_back_light(void)

{
  ui_to_ui_draw_title_20de();
  ui_set_menu_edit_mode_2386((cfg_systemconfig5 & 0x80) != 0);
  DAT_DATA_0ec5 = 100;
  menu_set_cbs_back_default(0x21);
  return;
}

