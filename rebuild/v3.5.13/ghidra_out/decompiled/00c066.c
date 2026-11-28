// address 0x00c066

/* Auto: Push W as argument and call lcd_write_data; 4 instr */

void mod_callw_lcd_write_data_baa6(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  lcd_write_data();
  *puVar1 = *puVar1;
  return;
}

