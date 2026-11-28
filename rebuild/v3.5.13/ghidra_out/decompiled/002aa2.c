// address 0x002aa2

/* Auto: writes menu_cb_key,menu_cb_key_hi; calls menu_set_cbs_noop_b,menu_set_cbs_noop; 5 instr */

void ui_to_menu_set_cbs_noop_b_2a7e(void)

{
  byte unaff_BSR;
  
  menu_set_cbs_noop_b();
  menu_set_cbs_noop();
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xcd) = 0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xce) = 0;
  return;
}

