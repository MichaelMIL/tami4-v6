// address 0x002bd4

/* Draw title word (id in W) */

void ui_draw_title_word(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  ui_draw_title();
  *puVar1 = *puVar1;
  return;
}

