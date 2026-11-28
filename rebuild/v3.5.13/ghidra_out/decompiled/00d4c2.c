// address 0x00d4c2

/* Auto: writes lcd_text_flag; reads lcd_text_flag; 6 instr */

undefined1 mod_set_lcd_text_flag_ce04(void)

{
  undefined1 uVar1;
  BADSPACEBASE *in_FSR2;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR0;
  
  uVar1 = *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0x91);
  *(char *)((ushort)unaff_BSR * 0x100 + 0x91) = *(char *)((ushort)unaff_BSR * 0x100 + 0x91) + '\x01'
  ;
  mod_frame_access_cd30(uVar1);
  *(undefined1 *)in_FSR2 = *(undefined1 *)in_FSR0;
  return *(undefined1 *)in_FSR2;
}

