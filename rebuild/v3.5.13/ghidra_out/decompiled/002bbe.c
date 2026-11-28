// address 0x002bbe

/* Auto: calls ui_draw_set_hint; 4 instr */

void ui_to_ui_draw_set_hint_2b86(void)

{
  BADSPACEBASE *in_FSR1;
  
  ui_draw_set_hint();
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  *(undefined1 *)((short)in_FSR1 + -1) = *(undefined1 *)((short)in_FSR1 + -1);
  return;
}

