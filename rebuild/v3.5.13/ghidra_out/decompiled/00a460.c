// address 0x00a460

/* part of cold_temp_read_ch4 (@b55e); Cold tank sensor on AN4 (AN5 if SYSTEMCONFIG3 bit0 clear) */

void cold_temp_read_ch4__b568(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  cold_temp_read();
  *puVar1 = *puVar1;
  return;
}

