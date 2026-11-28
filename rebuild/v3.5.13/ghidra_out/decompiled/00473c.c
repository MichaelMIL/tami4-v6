// address 0x00473c

/* Read a parameter and scale it (calc_scaled_value) for beep_and_halt */

void ui_halt_read_param_frag(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  char *pcVar1;
  char cVar2;
  
  ui_frag_4c90();
  pcVar1 = (char *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = *(undefined1 *)((short)in_FSR2 + -1);
  cVar2 = ui_to_eeprom_read_param_4f64(0x24);
  *pcVar1 = cVar2 * '\n';
  pcVar1[1] = 0;
  calc_scaled_value();
  ser_pop3_return_50b8();
  ui_c18_epilogue_4d6e();
  return;
}

