// address 0x00a492

/* Hot tank bottom sensor (AN1 if SYSTEMCONFIG bit6, else AN0) */

void hot_temp_read_bottom(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  if ((cfg_systemconfig & 0x40) == 0) {
    hot_temp_read_bottom__b5a6();
    return;
  }
  puVar1 = &FramePointer10x0001;
  hot_temp_read();
  *puVar1 = *puVar1;
  return;
}

