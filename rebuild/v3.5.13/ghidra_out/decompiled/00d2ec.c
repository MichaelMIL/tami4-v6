// address 0x00d2ec

/* part of mod_set_text_x_adjust_cc2c (@cc2c); Auto: writes text_x_adjust; reads
   text_x_adjust,text_width_saved; 22 instr */

void mod_set_text_x_adjust_cc2c__cc50(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  lcd_write_data();
  *puVar1 = *puVar1;
  mod_c18_epilogue_cd24();
  return;
}

