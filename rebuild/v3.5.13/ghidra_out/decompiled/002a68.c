// address 0x002a68

/* Install default up/down callbacks */

undefined1 menu_set_cbs_updown_default(void)

{
  byte unaff_BSR;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc9) = 0xd4;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xca) = 0xd;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xcb) = 0xd4;
  return 0xd;
}

