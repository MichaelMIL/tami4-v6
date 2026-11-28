// address 0x001fb0

/* WARNING: Removing unreachable block (CODE,0x001fea) */
/* Mix water temperature setting with bar graph */

void screen_mix_temp_bar(void)

{
  BADSPACEBASE *in_FSR1;
  
  progress_bar_x = 0x10;
  progress_bar_width = 'd';
  progress_bar_y = 0x18;
  ui_set_progress_bar_value_2690(0xc);
  *(char *)in_FSR1 = progress_bar_width + -1;
  ui_callw_fncfc6_238c(1);
  ui_get_progress_bar_value_24a8();
  menu_value_min_lo = 2;
  menu_value_min_hi = 0;
  while ((menu_value_min_hi & 0x80) != 0) {
    ui_set_menu_value_min_lo_2208(5);
  }
  screen_mix_temp_bar__1f40();
  return;
}

