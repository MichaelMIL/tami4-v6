// address 0x004f36

/* ui_draw_temp_units then drop 5 stack bytes */

undefined1 ui_to_ui_draw_temp_units_5(void)

{
  BADSPACEBASE *in_FSR1;
  
  c18_tmp2 = ui_draw_temp_units();
  *(undefined1 *)CONCAT11((char)((ushort)in_FSR1 >> 8),(char)in_FSR1 + -5) = 6;
  return 0x56;
}

