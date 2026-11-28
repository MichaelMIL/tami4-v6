// address 0x002f9e

/* part of ui_on_key_press (@2d86); Handle newly pressed keys: fault clearing, menu entry, cup/jug
   dispensing [v3.47 match graph+similar 0.86] */

undefined1 ui_on_key_press__2f3c(void)

{
  byte unaff_BSR;
  undefined1 uVar1;
  
  if ((*(byte *)((ushort)unaff_BSR * 0x100 + 0xd6) & 0x10) == 0) {
    uVar1 = ui_on_key_press__2f4c();
    return uVar1;
  }
  menu_key_down();
  ui_screen_timeout = 0x3c;
  return 0x3c;
}

