// address 0x002b26

/* ui_draw_time, pop, bank 1 */

void ui_to_ui_draw_time_b(void)

{
  BADSPACEBASE *in_FSR1;
  
  ui_draw_time();
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  return;
}

