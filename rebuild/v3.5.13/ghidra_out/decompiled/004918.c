// address 0x004918

/* Draw the active error list (names from strcpy_rom2ram) */

void ui_draw_error_list(void)

{
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar14;
  char *pcVar15;
  char *pcVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  char cVar21;
  byte bVar22;
  undefined1 uVar23;
  BADSPACEBASE *in_FSR0;
  byte *pbVar24;
  byte *pbVar25;
  byte bVar26;
  byte in_PRODH;
  bool bVar27;
  
  ui_frag_4c90();
  pcVar16 = (char *)CONCAT11((char)((ushort)in_FSR1 >> 8),(char)in_FSR1 + '\x06');
  puVar1 = (undefined1 *)((short)in_FSR2 + 1);
  *(undefined1 *)((short)in_FSR2 + 5) = 0;
  while( true ) {
    puVar3 = puVar1 + 1;
    puVar2 = puVar1 + 1;
    c18_tmp0 = puVar1[5];
    c18_tmp1 = 0;
    if (0x1d < c18_tmp0 != true) break;
    ui_ptr_add_frame(4);
    *(undefined1 *)in_FSR0 = 0x20;
    puVar1 = puVar2 + 2;
    puVar2[5] = puVar2[6] + '\x01';
  }
  cVar21 = ui_get_cfg_systemconfig2_4e02(-~(0x1d < c18_tmp0));
  if (cVar21 == '\x05') {
    puVar3[5] = 0;
    bVar27 = true;
  }
  else {
    c18_tmp0 = 0xbf;
    c18_tmp1 = 100;
    c18_tmp2 = 0;
    *pcVar16 = 0xbf;
    pcVar16[1] = 100;
    pcVar16[2] = c18_tmp2;
    pcVar16[3] = 0xda;
    puVar14 = pcVar16 + 5;
    pcVar16[4] = 0;
    c18_tmp3 = strcpy_rom2ram();
    bVar27 = 4 < (byte)puVar14;
    pcVar16 = (char *)CONCAT11((char)((ushort)puVar14 >> 8),(byte)puVar14 - 5);
    puVar3[5] = 4;
    unaff_BSR = 0;
    uDATA00dd = 0x20;
  }
  puVar4 = puVar3 + 1;
  fault_collect_bitmap();
  *puVar4 = math_res0;
  puVar4[1] = math_res1;
  puVar4[2] = math_aarg_lo;
  puVar4[3] = math_aarg_hi;
  puVar4[2] = puVar4[2];
  puVar4[1] = puVar4[1];
  bVar26 = 1;
  puVar5 = puVar4 + 1;
  puVar4[6] = 1;
  do {
    puVar11 = puVar5 + 1;
    puVar6 = puVar5 + 1;
    c18_tmp0 = puVar5[6];
    *pcVar16 = 0x1c;
    if ((c18_tmp0 & 0x80) == 0) {
      ui_draw_error_list_item();
      return;
    }
    if (*pcVar16 < '\0') {
      cVar21 = ui_get_cfg_systemconfig2_4e02(*pcVar16 << 1 | bVar27);
      if (cVar21 == '\x05') {
        puVar13 = puVar11 + 1;
        uVar23 = 0;
        if (puVar11[5] != '\0') {
          puVar12 = puVar11 + 3;
          puVar11[6] = puVar11[7] + -1;
          ui_ptr_add_frame();
          *(undefined1 *)in_FSR0 = 0x20;
          *pcVar16 = 5;
          pbVar17 = (byte *)(pcVar16 + 2);
          pcVar16[1] = 0x17;
          word_lookup_a();
          c18_tmp0 = bVar26;
          *pbVar17 = *pbVar17;
          pbVar17[-1] = pbVar17[-1];
          c18_tmp2 = 0;
          c18_tmp1 = in_PRODH;
          pbVar17[-2] = c18_tmp0;
          pbVar17[-1] = in_PRODH;
          *pbVar17 = c18_tmp2;
          puVar13 = puVar12 + 1;
          bVar26 = puVar12[5];
          c18_tmp3 = bVar26 - 0x25;
          c18_tmp4 = (0x25 < bVar26) + (0xfe < bVar26 - 0x26);
          pbVar17[1] = c18_tmp3;
          pbVar18 = pbVar17 + 3;
          pbVar17[2] = c18_tmp4;
          c18_tmp5 = strcpy_rom2ram();
          pcVar16 = (char *)CONCAT11((char)((ushort)pbVar18 >> 8),(char)pbVar18 + -5);
          uVar23 = c18_tmp5;
        }
      }
      else {
        puVar13 = puVar11 + 2;
        puVar11[5] = puVar11[6] + -1;
        uVar23 = ui_ptr_add_frame();
        *(undefined1 *)in_FSR0 = 0;
      }
      cVar21 = ui_get_cfg_systemconfig2_4e02(uVar23);
      puVar6 = puVar13;
      if (((cVar21 == '\x05') || (puVar6 = puVar13 + 1, (byte)puVar13[5] < 5)) &&
         (((*(byte *)((ushort)unaff_BSR * 0x100 + 0xdb) & 0x38) != 0x28 || (puVar6[5] == '\0')))) {
        c18_tmp0 = 0;
      }
      else {
        ui_to_text_draw_char_4fa8(7);
        puVar19 = pcVar16 + 1;
        *pcVar16 = 0x12;
        ui_callw_fncfc6_4c62(7);
        *puVar19 = 0xda;
        puVar20 = puVar19 + 2;
        puVar19[1] = 0;
        mod_set_lcd_text_flag_ca7c();
        *puVar20 = *puVar20;
        pcVar16 = puVar20 + -2;
        puVar20[-1] = puVar20[-1];
        c18_tmp0 = 1;
      }
      if ((byte)pcVar16 < 6) {
        *(undefined1 *)((ushort)pcVar16 & 0xff00) = *(undefined1 *)((ushort)pcVar16 & 0xff00);
      }
      ui_c18_epilogue_4d6e(c18_tmp0);
      return;
    }
    c18_tmp0 = 1;
    c18_tmp1 = 0;
    c18_tmp2 = 0;
    c18_tmp3 = 0;
    ui_fsr0_from_fsr2();
    c18_tmp0 = c18_tmp0 & *(byte *)in_FSR0;
    c18_tmp1 = c18_tmp1 & *(byte *)((short)in_FSR0 + 1);
    c18_tmp2 = c18_tmp2 & *(byte *)((short)in_FSR0 + 2);
    pbVar24 = (byte *)((short)in_FSR0 + 4);
    c18_tmp3 = c18_tmp3 & *(byte *)((short)in_FSR0 + 3);
    uVar23 = 0;
    pbVar25 = (byte *)((short)in_FSR0 + 4);
    if (c18_tmp3 != 0 || (c18_tmp2 != 0 || (c18_tmp1 != 0 || c18_tmp0 != 0))) {
      c18_tmp1 = 0x25 < (byte)puVar6[6];
      c18_tmp0 = puVar6[6] - 0x26;
      *pcVar16 = c18_tmp0;
      pcVar15 = pcVar16 + 2;
      pcVar16[1] = c18_tmp1;
      pcVar16 = pcVar16 + 3;
      puVar7 = puVar6 + 3;
      *pcVar15 = puVar6[8];
      fmt_byte();
      ser_pop3_return_50b8();
      c18_tmp1 = puVar7[6];
      *pcVar16 = 9;
      if ((c18_tmp1 & 0x80) == 0) {
        ui_draw_error_text();
        return;
      }
      if ((char)c18_tmp1 < '\0') {
        c18_tmp0 = 1;
      }
      else {
        c18_tmp0 = 2;
      }
      *pcVar16 = puVar7[6];
      *pcVar16 = *pcVar16 + c18_tmp0;
      puVar7[7] = *pcVar16;
      puVar10 = puVar7 + 4;
      puVar9 = puVar7 + 4;
      puVar8 = puVar7 + 4;
      bVar22 = 3 - puVar7[9];
      puVar6 = puVar7 + 4;
      if (bVar22 == 0) {
        unaff_BSR = 2;
        bVar22 = 0;
        puVar6 = puVar7 + 4;
        if (ui_menu_active != '\0') {
          unaff_BSR = 2;
          if (uv_alarm_code == 0x94) {
            ui_frame_access_4be8();
            bVar22 = 0x43;
          }
          else if (uv_alarm_code == 0x93) {
            ui_frame_access_4be8();
            bVar22 = 0x42;
            puVar10 = puVar9;
          }
          else {
            bVar22 = uv_alarm_code ^ 0x8b;
            puVar6 = puVar7 + 4;
            if (bVar22 != 0) goto LAB_CODE_004a78;
            ui_frame_access_4be8();
            bVar22 = 0x41;
            puVar10 = puVar8;
          }
          *pbVar24 = bVar22;
          puVar6 = puVar10;
        }
      }
LAB_CODE_004a78:
      ui_frame_access_4be8(bVar22);
      uVar23 = 0x2c;
      *pbVar24 = 0x2c;
      pbVar25 = pbVar24;
    }
    ui_fsr0_from_fsr2(uVar23);
    pbVar25[4] = pbVar25[5] >> 1;
    pbVar25[5] = pbVar25[6] >> 1 | pbVar25[5] << 7;
    in_FSR0 = (BADSPACEBASE *)(pbVar25 + 6);
    pbVar25[6] = pbVar25[7] >> 1 | pbVar25[6] << 7;
    pbVar25[6] = pbVar25[6] >> 1 | pbVar25[7] << 7;
    puVar5 = puVar6 + 2;
    bVar27 = 0xfe < (byte)puVar6[7];
    puVar6[6] = puVar6[7] + 1;
  } while( true );
}

