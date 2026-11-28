// address 0x00d48e

/* Set the LCD text flag and increment RAM 0x291 (unreferenced) */

void text_set_flag_inc_r291(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  mod_get_lcd_text_width_ca3a();
  *puVar1 = *puVar1;
  lcd_text_flag = lcd_text_flag + '\x01';
  return;
}

