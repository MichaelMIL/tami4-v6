// address 0x00b530

/* Auto: Push W as argument and call lcd_write_data; 5 instr [v3.47 match graph+similar 0.73] */

void mod_callw_lcd_write_data_a9f6(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  lcd_write_data();
  *puVar1 = *puVar1;
  cDATA00fd = cDATA00fd + '\x01';
  return;
}

