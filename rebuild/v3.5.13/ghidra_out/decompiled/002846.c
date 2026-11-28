// address 0x002846

/* Draw UI word (id in W) via text_draw_word */

void ui_draw_word(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  text_draw_word();
  *puVar1 = *puVar1;
  puVar1[-1] = puVar1[-1];
  return;
}

