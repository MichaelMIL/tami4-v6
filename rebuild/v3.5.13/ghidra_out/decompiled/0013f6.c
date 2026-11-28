// address 0x0013f6

/* "EXIT POWERDOWN MODE?" */

void screen_exit_power_down(void)

{
  ui_draw_power_down();
  ui_draw_word(0x58);
  text_row = 6;
  ui_stack_adjust_2bdc();
  DAT_DATA_0ec5 = 0x32;
  menu_set_cbs_enter_hi_e(0x14);
  return;
}

