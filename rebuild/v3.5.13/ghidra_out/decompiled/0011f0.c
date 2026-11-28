// address 0x0011f0

/* SERVICE > temperature sensors screen (title 0x8E) */

void menu_service_temp_sensors(void)

{
  BADSPACEBASE *in_FSR1;
  
  lcd_clear();
  *(undefined1 *)in_FSR1 = 0x8e;
  ui_draw_title();
  ui_stack_adjust_2800();
  ui_set_text_a(0x8f);
  ui_set_text_b(0x90);
  menu_edit_mode = cfg_systemconfig6 & 1;
  screen_temp_sensor_values();
  menu_set_cbs_back_default_lo();
  menu_set_cbs_back_hi_b();
  return;
}

