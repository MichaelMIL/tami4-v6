// address 0x0000fa

/* Menu/screen handler (callback analysis) */

void menu_enter_power_down(void)

{
  if ((cfg_systemconfig5 & 0x10) == 0) {
    return;
  }
  ui_to_lcd_clear_2bf2();
  ui_to_ui_draw_title_2986();
  DAT_DATA_0ec5 = 0xe2;
  menu_set_cbs_back_default(0);
  return;
}

