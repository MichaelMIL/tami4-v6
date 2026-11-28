// address 0x002baa

/* Store the down-callback high byte, then the default back callback */

void menu_set_cbs_down_hi(undefined1 param_1)

{
  byte unaff_BSR;
  undefined1 uVar1;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xcc) = param_1;
  uVar1 = menu_set_cbs_back_default_lo();
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 200) = uVar1;
  return;
}

