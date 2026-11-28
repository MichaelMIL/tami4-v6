// address 0x00d46c

/* lcd_write_data then drop 3 stack bytes */

char text_write_data_pop(void)

{
  BADSPACEBASE *in_FSR1;
  
  lcd_write_data();
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  return (char)(undefined1 *)((short)in_FSR1 + -1) + -3;
}

