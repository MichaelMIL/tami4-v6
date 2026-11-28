// address 0x00ae00

/* Draw the clock (big digits or text style per SYSTEMCONFIG3 bit7) */

char clock_draw(void)

{
  char cVar1;
  
  mod_to_lcd_draw_glyph_a956();
  clock_display_on = 1;
  cVar1 = ui_draw_error_list();
  if (cVar1 == '\0') {
    cVar1 = replacement_days_left();
    if (cVar1 == '\0') {
      clock_display_blocked = '\0';
      goto LAB_CODE_00ae1e;
    }
  }
  clock_display_blocked = '\x01';
LAB_CODE_00ae1e:
  if ((cfg_systemconfig3 & 0x80) != 0) {
    cVar1 = clock_draw__a348();
    return cVar1;
  }
  lcd_draw_big_glyph();
  if (clock_display_blocked == '\0') {
    cVar1 = clock_draw_text_style(0);
    return cVar1;
  }
  return clock_display_blocked;
}

