// address 0x0021f4

/* Auto: calls param_write; 5 instr */

void ui_to_param_write_215a(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  param_write();
  *puVar1 = *puVar1;
  puVar1[-1] = puVar1[-1];
  return;
}

