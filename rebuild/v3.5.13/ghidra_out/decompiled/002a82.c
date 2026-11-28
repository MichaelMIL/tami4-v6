// address 0x002a82

/* Push the frame, set the UI hold counter, pop 3 */

void ui_frame_push_set_hold_counter(void)

{
  BADSPACEBASE *in_FSR1;
  
  ui_frame_push_args_25cc();
  txt_set_ui_hold_counter_98fc();
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  *(undefined1 *)((short)in_FSR1 + -1) = *(undefined1 *)((short)in_FSR1 + -1);
  *(undefined1 *)((short)in_FSR1 + -2) = *(undefined1 *)((short)in_FSR1 + -2);
  return;
}

