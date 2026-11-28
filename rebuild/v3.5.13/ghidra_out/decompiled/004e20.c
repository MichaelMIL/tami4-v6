// address 0x004e20

/* text_draw_on_off(W) */

void ui_callw_draw_on_off(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  text_draw_on_off();
  *puVar1 = *puVar1;
  return;
}

