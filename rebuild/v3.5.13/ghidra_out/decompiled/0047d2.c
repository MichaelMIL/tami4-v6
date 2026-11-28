// address 0x0047d2

/* Auto: writes ui_alarm_index,ui_blink_phase; reads ui_screen; 15 instr [v3.47 match graph 0.94] */

byte ui_set_ui_alarm_index_4894(void)

{
  DAT_DATA_029e = 0;
  if ((((ui_screen != 0xd) && (ui_screen != 9)) && (ui_screen != 0x13)) && ((ui_screen ^ 0xf) != 0))
  {
    return ui_screen ^ 0xf;
  }
  ui_alarm_index = 1;
  ui_blink_phase = 0;
  return 1;
}

