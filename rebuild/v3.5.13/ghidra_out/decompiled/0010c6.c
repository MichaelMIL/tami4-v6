// address 0x0010c6

/* Other keys in menus: call menu_cb_key */

undefined1 menu_key_other(void)

{
  undefined1 uVar1;
  
  if ((menu_cb_key_hi | menu_cb_key) != 0) {
    uVar1 = menu_call_key_cb__10d0(menu_cb_key_hi | menu_cb_key);
    return uVar1;
  }
  return 0;
}

