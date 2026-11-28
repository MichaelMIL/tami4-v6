// address 0x0010a0

/* Down key (0x10) in menus: call menu_cb_down */

undefined1 menu_key_down(void)

{
  char cVar1;
  undefined1 uVar2;
  
  if ((menu_cb_down_hi | menu_cb_down) != 0) {
    uVar2 = menu_call_down_cb__10aa(menu_cb_down_hi | menu_cb_down);
    return uVar2;
  }
  menu_item = menu_item + 1;
  cVar1 = menu_item - DAT_DATA_01b7;
  if (DAT_DATA_01b7 <= menu_item) {
    menu_item = 0;
  }
  menu_draw(cVar1);
  return 0;
}

