// address 0x004dd0

/* Auto: writes ui_screen,ui_alarm_index,ui_blink_phase; 5 instr */

undefined1 ui_set_ui_screen_4e10(undefined1 param_1)

{
  byte unaff_BSR;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xb3) = param_1;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xcb) = 0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xcc) = 100;
  return 100;
}

