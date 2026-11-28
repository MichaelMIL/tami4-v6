// address 0x002090

/* Menu/screen handler (callback analysis) [v3.47 match reverse 0.95] */

void menu_service_config_menu(void)

{
  ui_to_ui_draw_title_20de();
  ui_set_menu_edit_mode_2386((cfg_systemconfig5 & 0x10) != 0);
  DAT_DATA_0ec5 = 0xa6;
  menu_set_cbs_back_default(0x20);
  return;
}

