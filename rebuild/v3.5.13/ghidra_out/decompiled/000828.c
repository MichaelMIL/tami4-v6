// address 0x000828

/* Clock set: edit minutes */

undefined1 screen_clock_edit_minute(void)

{
  mod_get_clock_edit_minute_a76e();
  ui_set_menu_value_lo_2bae(2);
  ui_to_ui_draw_time_23ea();
  menu_cb_up = 0x1c;
  menu_cb_up_hi = 8;
  menu_cb_down = 0x14;
  menu_cb_down_hi = 8;
  menu_cb_back = 0x24;
  menu_cb_back_hi = 8;
  menu_cb_enter = 0xc;
  menu_cb_enter_hi = 8;
  return 8;
}

