// address 0x002008

/* WARNING: Removing unreachable block (CODE,0x002042) */
/* Water quantity setting with bar graph */

void screen_qty_bar(void)

{
  BADSPACEBASE *in_FSR1;
  
  progress_bar_x = 0x18;
  progress_bar_width = 'd';
  progress_bar_y = 0x10;
  ui_set_progress_bar_value_2690(0xd);
  *(char *)in_FSR1 = progress_bar_width + -1;
  ui_callw_fncfc6_238c(2);
  ui_get_progress_bar_value_24a8();
  menu_value_min_lo = 3;
  menu_value_min_hi = 0;
  while ((menu_value_min_hi & 0x80) != 0) {
    ui_set_menu_value_min_lo_2208(5);
  }
  screen_qty_bar__1f98();
  return;
}

