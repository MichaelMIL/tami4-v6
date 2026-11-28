// address 0x00d9bc

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Clear the LCD (all pages) */

void lcd_clear(void)

{
  BADSPACEBASE *in_FSR1;
  byte *pbVar1;
  
  lcd_page_counter = 0;
  while( true ) {
    if (7 < lcd_page_counter) break;
    pbVar1 = (byte *)((short)in_FSR1 + 1);
    *(undefined1 *)in_FSR1 = 0;
    in_FSR1 = (BADSPACEBASE *)((short)in_FSR1 + 2);
    *pbVar1 = lcd_page_counter;
    mod_stack_adjust_d154('\a' - lcd_page_counter);
    mod_set_lcd_page_counter_d144(0x80);
  }
  return;
}

