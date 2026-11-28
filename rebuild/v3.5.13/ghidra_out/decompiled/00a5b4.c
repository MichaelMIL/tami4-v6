// address 0x00a5b4

/* Auto: calls param_write; 7 instr [v3.47 match fuzzy 0.93] */

void mod_to_param_write_b62c(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0002;
  OSStopTask();
  *puVar1 = *puVar1;
  puVar1[-1] = puVar1[-1];
  return;
}

