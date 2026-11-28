// address 0x00b026

/* Stop showing the clock */

void clock_display_off(void)

{
  clock_display_on = 0;
  mod_to_lcd_draw_glyph_a956();
  return;
}

