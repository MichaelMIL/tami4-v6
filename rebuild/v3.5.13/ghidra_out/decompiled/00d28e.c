// address 0x00d28e

/* Auto: writes lcd_text_maxwidth; reads lcd_text_maxwidth; 13 instr */

void mod_set_lcd_text_maxwidth_cbf2(void)

{
  undefined1 uVar1;
  char cVar2;
  BADSPACEBASE *in_FSR2;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  char cVar3;
  byte unaff_Z;
  
  mod_set_lcd_text_flag_cd96();
  cVar3 = '\x01';
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0x92) = 1;
  while( true ) {
    mod_set_lcd_text_flag_ce04(cVar3);
    if ((unaff_Z & 1) != 0) break;
    cVar3 = *(char *)in_FSR2 + -10;
    unaff_Z = 0;
    if (cVar3 == '\0') {
      cVar2 = *(char *)((ushort)unaff_BSR * 0x100 + 0x92) + '\x01';
      *(char *)((ushort)unaff_BSR * 0x100 + 0x92) = cVar2;
      unaff_Z = cVar2 == '\0';
    }
  }
  uVar1 = *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0x92);
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  mod_c18_epilogue_cd24(uVar1);
  return;
}

