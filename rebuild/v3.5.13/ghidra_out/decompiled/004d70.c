// address 0x004d70

/* Push FSR2, set the LCD text flag, pop 2 */

void ui_push_frame_set_lcd_text_flag(void)

{
  BADSPACEBASE *in_FSR1;
  
  ui_push_fsr2();
  mod_set_lcd_text_flag_ca7c();
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  *(undefined1 *)((short)in_FSR1 + -1) = *(undefined1 *)((short)in_FSR1 + -1);
  return;
}

