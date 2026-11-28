// address 0x0025e2

/* Auto: writes
   menu_timer_lo,menu_timer_hi,menu_cb_timeout,menu_cb_timeout_hi,menu_cb_aux,menu_cb_aux_hi; 7
   instr */

void ui_set_menu_timer_lo_251e(void)

{
  byte unaff_BSR;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xba) = 0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xbb) = 0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xcf) = 0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xd0) = 0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xd1) = 0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xd2) = 0;
  return;
}

