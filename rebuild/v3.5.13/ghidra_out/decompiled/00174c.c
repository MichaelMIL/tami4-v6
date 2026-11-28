// address 0x00174c

/* Auto: calls screen_tank_filling; 26 instr [v3.47 match graph 0.11] */

void ui_to_screen_tank_filling_16d2(void)

{
  bool bVar1;
  
  bVar1 = (cfg_systemconfig4 & 1) == 0;
  if (bVar1) {
    menu_timer_lo = 0x96;
  }
  else {
    menu_timer_lo = 0x4a;
  }
  menu_timer_hi = !bVar1;
  menu_timer_reload_lo = menu_timer_lo;
  menu_timer_reload_hi = menu_timer_hi;
  ui_to_screen_tank_filling_16d2__16da();
  return;
}

