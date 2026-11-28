// address 0x00254e

/* Wake-up time editor: draw the minutes */

undefined1 screen_wakeup_edit_minute_draw(void)

{
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  
  ui_set_menu_value_lo_2bae(1);
  *(undefined1 *)in_FSR1 = 0;
  ui_to_ui_draw_time_b();
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc9) = 0xb8;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xca) = 8;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xcb) = 0xb0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xcc) = 8;
  return 8;
}

