// address 0x00abf8

/* goto hot_temp_read_top */

void heating_to_hot_temp_read_top(void)

{
  undefined1 *puVar1;
  BADSPACEBASE *in_FSR1;
  
  puVar1 = &FramePointer10x0001;
  hot_temp_read();
  *puVar1 = *puVar1;
  return;
}

