// address 0x00d4a8

/* Auto: reads lcd_text_flag; 4 instr */

undefined1 mod_get_lcd_text_flag_cde4(void)

{
  byte unaff_BSR;
  BADSPACEBASE *in_FSR0;
  
  mod_frame_access_cd30(*(undefined1 *)((ushort)unaff_BSR * 0x100 + 0x91));
  return *(undefined1 *)in_FSR0;
}

