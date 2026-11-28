// address 0x00a49e

/* part of hot_temp_read_bottom (@b59a); Hot tank bottom sensor (AN1 if SYSTEMCONFIG bit6, else AN0)
    */

void hot_temp_read_bottom__b5a6(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  hot_temp_read();
  *puVar1 = *puVar1;
  return;
}

