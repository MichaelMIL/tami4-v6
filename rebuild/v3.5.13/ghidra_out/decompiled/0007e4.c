// address 0x0007e4

/* Menu/screen handler (callback analysis) */

void menu_clock_time_on_down(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  mod_set_clock_edit_hour_a730();
  *puVar1 = *puVar1;
  ui_to_ui_draw_time_23ea();
  return;
}

