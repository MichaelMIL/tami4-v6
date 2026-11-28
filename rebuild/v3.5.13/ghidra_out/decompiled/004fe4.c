// address 0x004fe4

/* mod_set_lcd_text_flag_ca68(W) */

void ui_callw_mod_set_lcd_text_flag_ca68(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  mod_set_lcd_text_flag_ca68();
  *puVar1 = *puVar1;
  return;
}

