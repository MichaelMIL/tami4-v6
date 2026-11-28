// address 0x008498

/* adc_read(channel), push the result and print it */

void shell_print_adc_value(void)

{
  BADSPACEBASE *in_FSR1;
  
  adc_read();
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  ser_push_prod();
  shell_to_ser_print_sbyte_8382();
  return;
}

