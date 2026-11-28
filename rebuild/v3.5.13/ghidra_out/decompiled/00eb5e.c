// address 0x00eb5e

/* Auto: writes heater_output_enable; reads TRISG; 5 instr */

undefined1 ui_set_heater_output_enable_4f1c(void)

{
  byte bVar1;
  
  bVar1 = TRISG;
  TRISG = bVar1 & 0xfe;
  heater_output_enable = 1;
  return 1;
}

