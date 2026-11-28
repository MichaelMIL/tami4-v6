// address 0x004fc4

/* Text width of ' ' after setting the text flag */

void ui_frame_text_width_space(void)

{
  BADSPACEBASE *in_FSR1;
  
  ui_push_frame_set_lcd_text_flag();
  *(undefined1 *)in_FSR1 = 0x20;
  mod_get_lcd_text_width_ca24();
  return;
}

