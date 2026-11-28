// address 0x0029ea

/* Auto: writes menu_cb_up,menu_cb_up_hi,menu_cb_down,menu_cb_down_hi; 6 instr [v3.47 match graph
   0.67] */

void ui_set_menu_cb_up_29fa(void)

{
  byte unaff_BSR;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc5) = 0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc6) = 0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 199) = 0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 200) = 0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc9) = 0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xca) = 0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xcb) = 0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xcc) = 0;
  return;
}

