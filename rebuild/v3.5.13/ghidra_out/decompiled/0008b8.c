// address 0x0008b8

/* Clock edit: minute - 1 and redraw */

void screen_clock_edit_minute_on_down(void)

{
  mod_set_clock_edit_minute_a760();
  ui_to_ui_draw_time_249e();
  return;
}

