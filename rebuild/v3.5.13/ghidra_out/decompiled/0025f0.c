// address 0x0025f0

/* Install no-op enter callback */

undefined1 menu_set_cbs_noop_b(void)

{
  byte unaff_BSR;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc5) = 0xe0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc6) = 0;
  return 0;
}

