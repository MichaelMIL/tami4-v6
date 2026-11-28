// address 0x00260e

/* Store enter-callback high byte (variant) */

void menu_set_cbs_enter_hi_c(undefined1 param_1)

{
  byte unaff_BSR;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc6) = param_1;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 199) = 0x9c;
  menu_set_cbs_back_hi_b(0xd);
  return;
}

