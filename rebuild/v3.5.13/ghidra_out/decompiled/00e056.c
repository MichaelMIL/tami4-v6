// address 0x00e056

/* Draw one segment of the progress popup [v3.47 match graph 0.90] */

void ui_draw_progress_segment(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR2;
  byte *pbVar2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  bool bVar9;
  
  mod_c18_prologue_e3fc();
  puVar3 = (undefined1 *)CONCAT11((char)((ushort)in_FSR1 >> 8),(char)in_FSR1 + '\x02');
  mod_to_mod_get_c18_tmp0_e47e(popup_index * '\x05' + '\x01');
  puVar4 = puVar3 + 1;
  *puVar3 = 0xff;
  lcd_write_data();
  puVar5 = puVar4 + -1;
  *puVar4 = *puVar4;
  popup_flag = 1;
  mod_get_popup_icon_e41a();
  bVar1 = *(byte *)in_FSR2;
  *(byte *)in_FSR2 = bVar1 - 6;
  bVar9 = *(byte *)((short)in_FSR2 + 1) != ~(5 < bVar1);
  *(byte *)((short)in_FSR2 + 1) = *(byte *)((short)in_FSR2 + 1) - ~(5 < bVar1);
  pbVar2 = (byte *)in_FSR2;
  puVar6 = puVar5;
  while( true ) {
    mod_get_c18_tmp0_e436();
    bVar1 = c18_tmp1 & 0x80;
    if (bVar1 != 0) break;
    puVar7 = puVar6 + 1;
    *puVar6 = 0x81;
    mod_to_lcd_write_data_e44e();
    puVar6 = puVar7;
    if (!bVar9) {
      bVar9 = pbVar2[3] != '\0';
      pbVar2[2] = pbVar2[3] + -1;
      pbVar2 = pbVar2 + 2;
    }
  }
  puVar8 = puVar6 + 1;
  *puVar6 = 0xff;
  lcd_write_data(bVar1);
  *puVar8 = *puVar8;
  if ((byte)(puVar8 + -1) < 2) {
    *(undefined1 *)((ushort)(puVar8 + -1) & 0xff00) =
         *(undefined1 *)((ushort)(puVar8 + -1) & 0xff00);
  }
  mod_c18_epilogue_e40e((byte)(puVar8 + -1) - 2);
  return;
}

