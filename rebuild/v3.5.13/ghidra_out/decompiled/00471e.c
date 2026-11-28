// address 0x00471e

/* Every 10 s: refresh idle screen / clock [v3.47 match graph+similar 0.85] */

char ui_10s_tick(void)

{
  char cVar1;
  
  if ((ui_screen == '\0') || (cVar1 = ui_screen + -1, ui_screen + -1 == '\0')) {
    if (ui_menu_active != '\0') {
      return ui_menu_active;
    }
    cVar1 = ui_clock_suppressed;
    if (ui_clock_suppressed == '\0') {
      cVar1 = clock_draw(0);
    }
  }
  return cVar1;
}

