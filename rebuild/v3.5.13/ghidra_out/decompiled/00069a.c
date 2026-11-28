// address 0x00069a

/* Menu/screen handler (callback analysis) [v3.47 match graph 0.86] */

void menu_clock_day_on_enter(void)

{
  clock_set_day();
  ui_pop_to_menu_default_back();
  return;
}

