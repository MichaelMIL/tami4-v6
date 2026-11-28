// address 0x0026bc

/* "POWER DOWN" */

undefined1 ui_draw_power_down(void)

{
  BADSPACEBASE *in_FSR1;
  
  lcd_clear();
  ui_draw_title_word(10);
  *(undefined1 *)in_FSR1 = 2;
  return 2;
}

