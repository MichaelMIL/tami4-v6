// address 0x00fad0

/* goto inlet_valve_load_timeout */

void jump_inlet_valve_load_timeout(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  inlet_valve_timeout = eeprom_read_param();
  *puVar1 = *puVar1;
  return;
}

