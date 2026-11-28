// address 0x00d270

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* part of text_measure_width (@cb86); Measure pixel width of a text line */

void text_measure_width__cbd4(void)

{
  byte bVar1;
  undefined1 *puVar2;
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar3;
  BADSPACEBASE *in_FSR1;
  byte bVar4;
  bool bVar5;
  undefined1 in_FramePointer2_00000000;
  
  bVar4 = mod_get_TBLPTRH_cd48(in_FramePointer2_00000000);
  bVar4 = bVar4 & 0xf;
  do {
    lcd_text_width = lcd_text_width + bVar4;
    puVar3 = (undefined1 *)in_FSR2;
    do {
      lcd_text_width = lcd_text_width + 1;
      bVar5 = lcd_text_width == 0;
      puVar2 = puVar3;
      while( true ) {
        while( true ) {
          mod_set_lcd_text_flag_ce04(bVar4);
          if (bVar5) {
            if (lcd_text_maxwidth < lcd_text_width) {
              lcd_text_maxwidth = lcd_text_width;
            }
            *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
            mod_c18_epilogue_cd24(lcd_text_maxwidth);
            return;
          }
          if ((puVar2[-3] & 8) != 0) goto LAB_CODE_00d264;
          if (puVar2[1] != '\n') break;
          if ((puVar2[-2] & 0x10) != 0) {
            FUN_CODE_00d27e();
            return;
          }
          bVar4 = lcd_text_maxwidth - lcd_text_width;
          if (lcd_text_maxwidth < lcd_text_width) {
            lcd_text_maxwidth = lcd_text_width;
          }
          lcd_text_width = 0;
          bVar5 = true;
          puVar2 = puVar2 + 2;
        }
        if (puVar2[1] != '\b') break;
        bVar4 = 0xfc;
        bVar1 = puVar2[-2];
        puVar2[-2] = ~(bVar1 & 1) | bVar1 & 0xfe;
        bVar5 = true;
        puVar2 = puVar2 + 2;
      }
      bVar4 = 0;
      puVar3 = puVar2 + 1;
    } while ((puVar2[1] == '\r') || (bVar4 = 0, puVar3 = puVar2 + 1, puVar2[1] == '\t'));
LAB_CODE_00d264:
    in_FSR2 = (BADSPACEBASE *)(puVar2 + 2);
    if ((puVar2[-2] & 1) == 0) {
      text_measure_width__cbd4();
      return;
    }
    bVar4 = text_to_frag_cda0(puVar2[2]);
  } while( true );
}

