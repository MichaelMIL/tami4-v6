// address 0x004e54

/* screen_diagnostics_draw_numbers(W) */

void ui_callw_diagnostics_numbers(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  screen_diagnostics_draw_numbers();
  *puVar1 = *puVar1;
  return;
}

