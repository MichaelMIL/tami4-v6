// address 0x00d224

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Measure pixel width of a text line [v3.47 match graph+similar 0.99] */

void text_measure_width(void)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  char cVar8;
  bool bVar9;
  
  cVar8 = mod_set_lcd_text_flag_cd96();
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0x92) = 0;
  puVar7 = (undefined1 *)in_FSR2;
LAB_CODE_00d228:
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0x90) = 0;
  bVar9 = true;
  puVar5 = puVar7;
  do {
    while( true ) {
      mod_set_lcd_text_flag_ce04(cVar8);
      if (bVar9) {
        if (*(byte *)((ushort)unaff_BSR * 0x100 + 0x92) <
            *(byte *)((ushort)unaff_BSR * 0x100 + 0x90)) {
          lcd_text_maxwidth = lcd_text_width;
        }
        uVar3 = *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0x92);
        *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
        mod_c18_epilogue_cd24(uVar3);
        return;
      }
      if ((puVar5[-3] & 8) == 0) break;
LAB_CODE_00d264:
      puVar6 = puVar5 + 2;
      if ((puVar5[-2] & 1) == 0) {
        text_measure_width__cbd4();
        return;
      }
      cVar8 = text_to_frag_cda0(puVar5[2]);
      unaff_BSR = 2;
      lcd_text_width = lcd_text_width + cVar8;
      puVar7 = puVar6;
LAB_CODE_00d27a:
      cVar4 = *(char *)((ushort)unaff_BSR * 0x100 + 0x90) + '\x01';
      *(char *)((ushort)unaff_BSR * 0x100 + 0x90) = cVar4;
      bVar9 = cVar4 == '\0';
      puVar5 = puVar7;
    }
    if (puVar5[1] == '\n') break;
    if (puVar5[1] != '\b') {
      cVar8 = '\0';
      puVar7 = puVar5 + 1;
      if ((puVar5[1] != '\r') && (cVar8 = '\0', puVar7 = puVar5 + 1, puVar5[1] != '\t'))
      goto LAB_CODE_00d264;
      goto LAB_CODE_00d27a;
    }
    cVar8 = -4;
    bVar1 = puVar5[-2];
    puVar5[-2] = ~(bVar1 & 1) | bVar1 & 0xfe;
    bVar9 = true;
    puVar5 = puVar5 + 2;
  } while( true );
  if ((puVar5[-2] & 0x10) != 0) {
    FUN_CODE_00d27e();
    return;
  }
  bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x90);
  bVar2 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x92);
  cVar8 = bVar2 - bVar1;
  puVar7 = puVar5 + 2;
  if (bVar2 < bVar1) {
    lcd_text_maxwidth = lcd_text_width;
    puVar7 = puVar5 + 2;
  }
  goto LAB_CODE_00d228;
}

