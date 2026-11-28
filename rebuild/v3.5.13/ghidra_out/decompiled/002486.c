// address 0x002486

/* Auto: writes
   menu_cb_timeout,menu_cb_timeout_hi,menu_cb_enter,menu_cb_enter_hi,menu_cb_back,menu_cb_back_hi;
   25 instr */

undefined1 ui_set_menu_cb_timeout_2402(void)

{
  byte unaff_BSR;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xcf) = 200;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xd0) = 0x12;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc5) = 0x68;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc6) = 0x13;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 199) = 0x68;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 200) = 0x13;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc9) = 0x68;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xca) = 0x13;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xcb) = 0x68;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xcc) = 0x13;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xcd) = 0x68;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xce) = 0x13;
  return 0x13;
}

