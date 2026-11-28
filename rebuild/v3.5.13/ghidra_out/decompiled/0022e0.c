// address 0x0022e0

/* "SERVICE" / "RESETTING... WAIT" */

undefined1 screen_service_resetting(void)

{
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  
  lcd_clear();
  ui_draw_title_word(0x34);
  *(undefined1 *)in_FSR1 = 3;
  ui_draw_word(0x59);
  ui_set_menu_timer_lo_2ade();
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xd1) = 0x34;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xd2) = 0x15;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xcf) = 0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xd0) = 0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xbf) = 1;
  return 1;
}

