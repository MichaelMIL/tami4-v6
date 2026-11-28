// address 0x004d5c

/* Auto: calls eeprom_read_param; 4 instr */

void ui_to_eeprom_read_param_4f64(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  eeprom_read_param();
  *puVar1 = *puVar1;
  return;
}

