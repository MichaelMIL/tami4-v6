// address 0x004712

/* part of ui_second_tick (@4550); Per second: UI timeouts and screen updates [v3.47 match
   graph+similar 0.89] */

char ui_second_tick__481e(void)

{
  char cVar1;
  
  if (ui_menu_active == '\0') {
    cVar1 = clock_blink_update(0);
    return cVar1;
  }
  return ui_menu_active;
}

