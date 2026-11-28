// address 0x008b68

/* Auto: writes ui_hold_counter,buzzer_pattern; reads printf_fmt_lo,printf_fmt_hi; 14 instr [v3.47
   match graph+similar 0.67] */

void txt_set_ui_hold_counter_9914(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  char cVar1;
  
  cVar1 = txt_frag_9a00();
  txt_set_r10e_r10f(cVar1 + -5);
  printf_fmt_lo = *(undefined1 *)((short)in_FSR2 + -2);
  printf_fmt_hi = *(undefined1 *)in_FSR2;
  *(undefined1 *)in_FSR1 = *(undefined1 *)((short)in_FSR2 + -2);
  *(undefined1 *)((short)in_FSR1 + 1) = *(undefined1 *)in_FSR2;
  txt_to_lcd_printf_98dc();
  txt_stack_adjust_9aa8();
  return;
}

