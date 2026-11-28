// address 0x002a10

/* Auto: calls ui_draw_title_word; 1 instr */

void ui_to_ui_draw_title_word_2a1c(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  ui_draw_title();
  *puVar1 = *puVar1;
  return;
}

