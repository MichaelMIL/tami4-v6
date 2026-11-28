// address 0x008b50

/* Auto: writes ui_hold_counter,buzzer_pattern; 11 instr [v3.47 match graph+similar 0.57] */

void txt_set_ui_hold_counter_98fc(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  char cVar1;
  
  cVar1 = txt_frag_9a00();
  txt_set_r10e_r10f(cVar1 + -4);
  txt_get_printf_fmt_lo_999c();
  *(undefined1 *)in_FSR1 = *(undefined1 *)((short)in_FSR2 + -3);
  *(undefined1 *)((short)in_FSR1 + 1) = *(undefined1 *)((short)in_FSR2 + -1);
  txt_to_lcd_printf_98dc();
  txt_stack_adjust_9aa8();
  return;
}

