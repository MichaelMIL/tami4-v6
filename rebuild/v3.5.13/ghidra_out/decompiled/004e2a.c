// address 0x004e2a

/* RAM 0x1B3 = W; return ui_menu_active */

undefined1 ui_set_r1b3_get_menu_active(undefined1 param_1)

{
  byte unaff_BSR;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xb3) = param_1;
  return ui_menu_active;
}

