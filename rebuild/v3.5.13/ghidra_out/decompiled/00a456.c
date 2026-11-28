// address 0x00a456

/* Cold tank sensor on AN4 (AN5 if SYSTEMCONFIG3 bit0 clear) */

void cold_temp_read_ch4(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  if ((cfg_systemconfig3 & 1) == 0) {
    cold_temp_read_ch4__b568();
    return;
  }
  puVar1 = &FramePointer10x0001;
  cold_temp_read();
  *puVar1 = *puVar1;
  return;
}

