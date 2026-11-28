// address 0x002892

/* Store back-callback high byte (variant) [v3.47 match graph 0.43] */

void menu_set_cbs_back_hi_b(undefined1 param_1)

{
  byte unaff_BSR;
  undefined1 uVar1;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 200) = param_1;
  uVar1 = screen_time_edit_setup_b();
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xcc) = uVar1;
  return;
}

