// address 0x00d2f6

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Render text glyphs to the LCD [v3.47 match graph 0.96] */

void text_render_glyphs(void)

{
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  BADSPACEBASE *in_FSR1;
  byte *pbVar6;
  undefined1 *puVar7;
  byte bVar8;
  char cVar9;
  byte *in_TBLPTR;
  undefined2 uVar11;
  undefined3 uVar10;
  bool bVar12;
  
  mod_c18_prologue_cdd2();
  if ((*(byte *)((short)in_FSR2 + -2) & 1) == 0) {
    puVar1 = (undefined1 *)((short)in_FSR2 + 2);
    bVar8 = mod_get_TBLPTRH_cd48(*(undefined1 *)in_FSR2);
    lcd_text_maxwidth = bVar8 & 0xf;
  }
  else {
    puVar1 = (undefined1 *)((short)in_FSR2 + 2);
    lcd_text_maxwidth = text_to_frag_cda0(*(undefined1 *)in_FSR2);
  }
  lcd_text_width = 0;
  puVar2 = puVar1;
  do {
    uVar11 = (undefined2)((uint3)in_TBLPTR >> 8);
    if (lcd_text_maxwidth <= lcd_text_width) {
      puVar7 = (undefined1 *)((short)in_FSR1 + 1);
      *(undefined1 *)in_FSR1 = puVar2[-2];
      mod_set_text_x_adjust_cc2c();
      *puVar7 = *puVar7;
      mod_c18_epilogue_cd24();
      return;
    }
    if ((puVar2[-2] & 0x20) == 0) {
LAB_CODE_00d332:
      puVar3 = puVar2 + 2;
      if ((puVar2[-1] & 1) == 0) {
        puVar3 = puVar2 + 3;
        bVar8 = (byte)((ushort)(byte)puVar2[1] * 5);
        c18_tmp2 = bVar8 + 0x88;
        c18_tmp3 = (char)((ushort)(byte)puVar2[1] * 5 >> 8) + 'l' + (0x77 < bVar8);
        uVar10 = CONCAT21(uVar11,c18_tmp2 + lcd_text_width);
        cVar9 = c18_tmp3 + CARRY1(c18_tmp2,lcd_text_width);
      }
      else {
        mod_get_c18_tmp0_cd7c();
        uVar10 = CONCAT21(uVar11,c18_tmp0 + lcd_text_width);
        cVar9 = c18_tmp1 + CARRY1(c18_tmp0,lcd_text_width);
      }
      in_TBLPTR = (byte *)CONCAT12((char)((uint3)uVar10 >> 0x10),CONCAT11(cVar9,(char)uVar10));
      lcd_text_flag = *in_TBLPTR;
      puVar4 = puVar3 + 1;
      if ((puVar3[-2] & 0x80) != 0) {
        lcd_text_flag = ~lcd_text_flag;
      }
      pbVar6 = (byte *)((short)in_FSR1 + 1);
      *(byte *)in_FSR1 = lcd_text_flag;
      lcd_write_data();
      in_FSR1 = (BADSPACEBASE *)(pbVar6 + -1);
      *pbVar6 = *pbVar6;
      puVar5 = puVar4;
    }
    else {
      c18_tmp0 = text_x_adjust;
      bVar8 = text_x_adjust + 1;
      bVar12 = -1 < (char)text_x_adjust;
      puVar5 = puVar2 + 1;
      text_x_adjust = bVar8;
      if ((bVar12) && (puVar5 = puVar2 + 1, bVar8 < text_width_saved)) goto LAB_CODE_00d332;
    }
    lcd_text_width = lcd_text_width + 1;
    puVar2 = puVar5;
  } while( true );
}

