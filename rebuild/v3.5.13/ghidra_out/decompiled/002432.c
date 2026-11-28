// address 0x002432

/* Clock set: edit hours (then minutes) [v3.47 match graph+similar 0.95] */

undefined1 screen_clock_edit_hour(void)

{
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 uVar1;
  
  uVar1 = ui_set_menu_value_lo_2bae(1);
  *(undefined1 *)in_FSR1 = uVar1;
  ui_to_ui_draw_time_b();
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc9) = 4;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xca) = 8;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xcb) = 0xfc;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xcc) = 7;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 199) = 0x62;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 200) = 8;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc5) = 0x28;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc6) = 8;
  return 8;
}

