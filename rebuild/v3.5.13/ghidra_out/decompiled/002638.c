// address 0x002638

/* Draw a temperature value with style 2 */

void ui_draw_temp_value_2(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  ui_draw_temp_value_cmp(2);
  *puVar1 = 0;
  return;
}

