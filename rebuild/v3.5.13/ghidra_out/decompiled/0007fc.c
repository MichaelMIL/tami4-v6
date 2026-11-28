// address 0x0007fc

/* Menu/screen handler (callback analysis) */

void screen_clock_edit_hour_on_down(void)

{
  mod_set_clock_edit_minute_a750();
  ui_to_ui_draw_time_23ea();
  return;
}

