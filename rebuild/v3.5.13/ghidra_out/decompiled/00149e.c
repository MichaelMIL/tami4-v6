// address 0x00149e

/* Auto: writes menu_cb_enter; reads cfg_systemconfig4; calls menu_set_cbs_back_default; 13 instr
   [v3.47 match reverse 0.87] */

void ui_to_menu_set_cbs_back_default_1438(void)

{
  ui_to_lcd_clear_2ae8((cfg_systemconfig4 & 0x40) != 0x40);
  ui_to_ui_draw_title_22dc(0x20);
  DAT_DATA_0ec5 = 0xbe;
  menu_set_cbs_back_default(0x14);
  return;
}

