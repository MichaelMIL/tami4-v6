// address 0x00d0d0

/* OSDelay wrapper for dispensing task [v3.47 match reverse 0.91] */

void dispense_os_delay(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  OSDelay();
  *puVar1 = *puVar1;
  puVar1[-1] = puVar1[-1];
  return;
}

