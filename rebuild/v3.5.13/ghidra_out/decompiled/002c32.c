// address 0x002c32

/* menu_cb_back = menu_default_back (0x1CA4), low byte */

undefined1 menu_set_cbs_back_default_lo(void)

{
  byte unaff_BSR;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 199) = 0xa4;
  return 0x1c;
}

