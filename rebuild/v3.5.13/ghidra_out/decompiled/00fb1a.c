// address 0x00fb1a

/* inlet_valve_timeout = parameter 0x0B */

void inlet_valve_load_timeout(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  inlet_valve_timeout = eeprom_read_param();
  *puVar1 = *puVar1;
  return;
}

