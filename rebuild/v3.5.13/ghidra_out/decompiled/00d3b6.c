// address 0x00d3b6

/* Auto: reads lcd_text_flag,TBLPTRL,TBLPTRH,TABLAT; 13 instr [v3.47 match graph+similar 0.67] */

undefined1 mod_get_lcd_text_flag_ccf2(void)

{
  undefined1 in_TABLAT;
  
  text_tblptr_add_frame(0xfe);
  return in_TABLAT;
}

