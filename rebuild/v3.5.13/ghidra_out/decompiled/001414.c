// address 0x001414

/* Power-down screen: timer, no callbacks, draw the power-down text */

void screen_power_down_draw_1414(void)

{
  byte unaff_BSR;
  
  ui_set_menu_timer_lo_2ade();
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xcf) = 0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xd0) = 0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xd1) = 0x32;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xd2) = 0x14;
  menu_set_cbs_noop_b();
  ui_draw_power_down();
  ui_draw_word(0x7c);
  return;
}

