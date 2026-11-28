// address 0x00245c

/* Store enter-callback high byte (variant) */

void menu_set_cbs_enter_hi_d(undefined1 param_1)

{
  byte unaff_BSR;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc6) = param_1;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc9) = 0x8e;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xca) = 0x1e;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xcb) = 0x94;
  ui_to_menu_set_cbs_down_hi(0x1e);
  return;
}

