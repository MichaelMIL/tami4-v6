// address 0x002aae

/* Store back high byte and clear other callbacks */

void menu_clear_cbs(undefined1 param_1)

{
  byte unaff_BSR;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 200) = param_1;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc9) = 0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xca) = 0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xcb) = 0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xcc) = 0;
  return;
}

