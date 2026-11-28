// address 0x004fda

/* ui_halt_read_param_frag(W) */

void ui_callw_halt_read_param(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  ui_halt_read_param_frag();
  *puVar1 = *puVar1;
  return;
}

