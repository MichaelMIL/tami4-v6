// address 0x00c1b6

/* Auto: Small wrapper around mod_to_lcd_draw_glyph; 5 instr */

char mod_to_mod_to_lcd_draw_glyph_bbe4(void)

{
  BADSPACEBASE *in_FSR2;
  
  mod_to_lcd_draw_glyph_ba84();
  return '\x04' - *(char *)((short)in_FSR2 + -1);
}

