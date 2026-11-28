// address 0x004f98

/* Auto: calls text_draw_word; 4 instr */

void ser_to_text_draw_word_5048(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  text_draw_word();
  *puVar1 = *puVar1;
  return;
}

