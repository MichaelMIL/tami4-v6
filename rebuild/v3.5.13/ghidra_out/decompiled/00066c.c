// address 0x00066c

/* Auto: writes text_fill_width; reads menu_value_lo; 18 instr [v3.47 match graph 0.91] */

void ui_set_text_fill_width_0606(void)

{
  BADSPACEBASE *in_FSR1;
  char cVar1;
  
  cVar1 = ui_get_cfg_systemconfig2_2b2e();
  if (cVar1 == '\a') {
    ui_set_text_row_2b08();
    text_fill_width = 0x3c;
  }
  else {
    ui_set_text_row_2b08();
    text_fill_width = 0x44;
  }
  *(undefined1 *)in_FSR1 = 0xe4;
  *(undefined1 *)((short)in_FSR1 + 1) = 0;
  *(undefined1 *)((short)in_FSR1 + 2) = menu_value_lo;
  txt_set_ui_hold_counter_98fc();
  ui_pop3_return_2b9c();
  return;
}

