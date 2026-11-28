// address 0x00a390

/* Cold tank sensor on AN5 */

void cold_temp_read_ch5(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  cold_temp_read();
  *puVar1 = *puVar1;
  return;
}

