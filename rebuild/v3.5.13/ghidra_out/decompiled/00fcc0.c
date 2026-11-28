// address 0x00fcc0

/* goto hot_valve_load_timeout */

void jump_hot_valve_load_timeout(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  hot_valve_timeout = eeprom_read_param();
  *puVar1 = *puVar1;
  return;
}

