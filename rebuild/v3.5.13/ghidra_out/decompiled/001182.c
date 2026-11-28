// address 0x001182

/* Auto: writes menu_mode; reads menu_edit_mode; 10 instr [v3.47 match reverse 0.95] */

void ui_set_menu_mode_1178(void)

{
  if (menu_edit_mode != '\0') {
    ui_set_stat_GUV_22fa(menu_edit_mode);
  }
  uv_start_keep_cycle();
  ui_to_lcd_clear_21fc();
  ui_to_ui_select_home_screen_4af0();
  menu_mode = 0;
  return;
}

