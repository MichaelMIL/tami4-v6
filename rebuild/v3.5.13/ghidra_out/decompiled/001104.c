// address 0x001104

/* part of menu_call_timeout_cb (@10f0); Call menu_cb_timeout */

undefined1 menu_call_timeout_cb__10fa(void)

{
  bool bVar1;
  
  menu_call_timeout_cb();
  bVar1 = menu_timer_lo != '\0';
  menu_timer_lo = menu_timer_lo + -1;
  menu_timer_hi = menu_timer_hi - ~bVar1;
  return 0;
}

