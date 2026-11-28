// address 0x002654

/* Auto: calls ui_draw_time; 4 instr */

void ui_to_ui_draw_time_249e(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  ui_draw_time();
  *puVar1 = *puVar1;
  return;
}

