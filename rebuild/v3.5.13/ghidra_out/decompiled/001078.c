// address 0x001078

/* Up key (0x01) in menus: call menu_cb_up */

undefined1 menu_key_up(void)

{
  undefined1 uVar1;
  char cVar2;
  
  if ((menu_cb_up_hi | menu_cb_up) != 0) {
    uVar1 = menu_call_up_cb__1082(menu_cb_up_hi | menu_cb_up);
    return uVar1;
  }
  if (menu_item == '\0') {
    cVar2 = DAT_DATA_01b7 + -1;
    menu_item = DAT_DATA_01b7 + -1;
  }
  else {
    cVar2 = menu_item;
    menu_item = menu_item + -1;
  }
  menu_draw(cVar2);
  return 0;
}

