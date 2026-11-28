// address 0x002954

/* Store back-callback high byte and install defaults */

undefined1 menu_set_cbs_back_hi(undefined1 param_1)

{
  byte unaff_BSR;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 200) = param_1;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc9) = 0xe0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xca) = 0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xcb) = 0xe0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xcc) = 0;
  return 0;
}

