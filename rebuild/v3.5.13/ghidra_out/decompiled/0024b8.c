// address 0x0024b8

/* Store enter-callback high byte (variant) */

void menu_set_cbs_enter_hi_b(undefined1 param_1)

{
  byte unaff_BSR;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc6) = param_1;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 199) = 0xe0;
  menu_set_cbs_back_hi_b(0);
  return;
}

