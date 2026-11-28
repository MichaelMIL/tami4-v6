// address 0x001cac

/* Menu/screen handler (callback analysis) [v3.47 match graph 0.20] */

void screen_value_edit_setup_b_on_up(void)

{
  menu_edit_mode = menu_edit_mode == '\0';
  screen_temp_sensor_values();
  return;
}

