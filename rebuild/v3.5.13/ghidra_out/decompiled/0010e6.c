// address 0x0010e6

/* Count down menu timer; on expiry call menu_cb_timeout */

undefined1 menu_timer_tick(void)

{
  undefined1 uVar1;
  bool bVar2;
  
  if ((menu_timer_hi != '\0' || menu_timer_lo != '\0') && (menu_timer_enabled != '\0')) {
    if ((menu_cb_timeout_hi | menu_cb_timeout) != 0) {
      uVar1 = menu_call_timeout_cb__10fa(menu_cb_timeout_hi | menu_cb_timeout);
      return uVar1;
    }
    bVar2 = menu_timer_lo != '\0';
    menu_timer_lo = menu_timer_lo + -1;
    menu_timer_hi = menu_timer_hi - ~bVar2;
    return 0;
  }
  if ((menu_cb_aux_hi | menu_cb_aux) != 0) {
    uVar1 = menu_call_aux_cb__1118(menu_cb_aux_hi | menu_cb_aux);
    return uVar1;
  }
  return 0;
}

