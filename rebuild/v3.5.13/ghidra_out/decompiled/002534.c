// address 0x002534

/* Auto: writes menu_cb_up,menu_cb_up_hi,menu_cb_down,menu_cb_enter,menu_cb_enter_hi; calls
   menu_set_cbs_down_hi; 13 instr */

undefined1 ui_to_menu_set_cbs_down_hi_2882(void)

{
  byte unaff_BSR;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc9) = 0xf0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xca) = 7;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xcb) = 0xe4;
  menu_set_cbs_down_hi(7);
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc5) = 0x5a;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc6) = 8;
  return 8;
}

