// address 0x00081c

/* Menu/screen handler (callback analysis) */

void screen_clock_edit_hour_edit_on_up(void)

{
  mod_set_clock_edit_ampm_a780();
  ui_to_ui_draw_time_23ea();
  return;
}

