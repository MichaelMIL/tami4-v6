// address 0x00265e

/* Store enter-callback high byte and install defaults [v3.47 match graph 0.50] */

void menu_set_cbs_enter_hi(undefined1 param_1)

{
  byte unaff_BSR;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc6) = param_1;
  menu_set_cbs_back_default_lo();
  menu_clear_cbs();
  return;
}

