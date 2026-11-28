// address 0x00114a

/* Ask NEW/OLD UV LAMP after refit (new resets GUV counter) */

void screen_uv_lamp_new_old(void)

{
  menu_mode = 4;
  if ((cfg_systemconfig4 & 1) == 0) {
    screen_uv_lamp_new_old__1156();
    return;
  }
  menu_edit_mode = 0;
  ui_set_menu_mode_1178();
  ui_to_ui_select_home_screen_4af0();
  return;
}

