// address 0x00a624

/* param_write(W, value) */

void cfg_write_param_w(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  param_write();
  *puVar1 = *puVar1;
  puVar1[-1] = puVar1[-1];
  return;
}

