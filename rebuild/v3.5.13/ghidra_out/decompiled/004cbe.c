// address 0x004cbe

/* Auto: writes text_fill_width; calls lcd_draw_glyph; 12 instr [v3.47 match reverse 0.88] */

void ui_to_lcd_draw_glyph_4ca8(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  text_fill_width = 0x5b;
  puVar1 = &FramePointer10x0004;
  lcd_draw_glyph();
  ser_pop3_return_50b8();
  *puVar1 = *puVar1;
  return;
}

