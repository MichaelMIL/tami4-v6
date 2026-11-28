// address 0x008b8a

/* Auto: writes printf_args_lo,printf_args_hi; calls lcd_printf,text_measure_width; 20 instr [v3.47
   match graph+similar 0.79] */

void txt_to_lcd_printf_9936(void)

{
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  txt_c18_prologue_9a5a();
  txt_get_printf_fmt_lo_999c();
  txt_set_r10e_r10f((char)in_FSR2 + -3);
  puVar1 = (undefined1 *)((short)in_FSR2 + 1);
  *(undefined1 *)in_FSR1 = *(undefined1 *)((short)in_FSR2 + -2);
  puVar2 = (undefined1 *)((short)in_FSR1 + 2);
  *(undefined1 *)((short)in_FSR1 + 1) = 0;
  lcd_printf();
  *puVar2 = *puVar2;
  puVar2[-1] = puVar2[-1];
  puVar3 = puVar2 + -1;
  puVar2[-2] = puVar1[-2];
  txt_push_args_12_0e_9a26();
  text_measure_width();
  *puVar3 = *puVar3;
  txt_stack_adjust_9aa8();
  return;
}

