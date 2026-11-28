// address 0x004f18

/* Auto: calls text_draw_char; 4 instr */

void ui_to_text_draw_char_4fa8(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  text_draw_char();
  *puVar1 = *puVar1;
  return;
}

