// address 0x0007f0

/* Menu/screen handler (callback analysis) */

void menu_clock_time_on_up(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  mod_set_clock_edit_hour_a718();
  *puVar1 = *puVar1;
  ui_to_ui_draw_time_23ea();
  return;
}

