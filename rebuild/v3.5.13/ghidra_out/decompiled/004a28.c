// address 0x004a28

/* Draw an error text (word_lookup_a, UV alarm code) */

void ui_draw_error_text(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  byte unaff_BSR;
  char *pcVar10;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  byte bVar15;
  undefined1 uVar16;
  char cVar17;
  byte *pbVar18;
  BADSPACEBASE *in_FSR0;
  byte *pbVar19;
  undefined1 *puVar20;
  byte in_PRODL;
  byte in_PRODH;
  bool bVar21;
  byte in_FramePointer1_00000000;
  
  bVar21 = in_FramePointer1_00000000 < 0xfe || c18_tmp1 < in_FramePointer1_00000000 + 2;
  do {
    if (bVar21) {
      c18_tmp0 = 1;
    }
    else {
      c18_tmp0 = 2;
    }
    *(undefined1 *)in_FSR1 = *(undefined1 *)((short)in_FSR2 + 5);
    *(byte *)in_FSR1 = *(char *)in_FSR1 + c18_tmp0;
    *(undefined1 *)((short)in_FSR2 + 6) = *(undefined1 *)in_FSR1;
    puVar5 = (undefined1 *)((short)in_FSR2 + 3);
    puVar4 = (undefined1 *)((short)in_FSR2 + 3);
    puVar3 = (undefined1 *)((short)in_FSR2 + 3);
    bVar15 = 3 - *(char *)((short)in_FSR2 + 8);
    puVar6 = (undefined1 *)((short)in_FSR2 + 3);
    pbVar19 = (byte *)in_FSR0;
    if (bVar15 == 0) {
      unaff_BSR = 2;
      bVar15 = 0;
      puVar6 = (undefined1 *)((short)in_FSR2 + 3);
      if (ui_menu_active != '\0') {
        unaff_BSR = 2;
        if (uv_alarm_code == 0x94) {
          ui_frame_access_4be8();
          bVar15 = 0x43;
        }
        else if (uv_alarm_code == 0x93) {
          ui_frame_access_4be8();
          bVar15 = 0x42;
          puVar5 = puVar4;
        }
        else {
          bVar15 = uv_alarm_code ^ 0x8b;
          puVar6 = (undefined1 *)((short)in_FSR2 + 3);
          if (bVar15 != 0) goto LAB_CODE_004a78;
          ui_frame_access_4be8();
          bVar15 = 0x41;
          puVar5 = puVar3;
        }
        *(byte *)in_FSR0 = bVar15;
        puVar6 = puVar5;
        pbVar19 = (byte *)in_FSR0;
      }
    }
LAB_CODE_004a78:
    ui_frame_access_4be8(bVar15);
    uVar16 = 0x2c;
    *pbVar19 = 0x2c;
    puVar5 = puVar6;
    do {
      ui_fsr0_from_fsr2(uVar16);
      pbVar19[4] = pbVar19[5] >> 1;
      pbVar19[5] = pbVar19[6] >> 1 | pbVar19[5] << 7;
      puVar20 = pbVar19 + 6;
      pbVar18 = pbVar19 + 6;
      pbVar19[6] = pbVar19[7] >> 1 | pbVar19[6] << 7;
      pbVar19[6] = pbVar19[6] >> 1 | pbVar19[7] << 7;
      bVar15 = puVar5[7];
      puVar5[6] = bVar15 + 1;
      puVar7 = puVar5 + 3;
      puVar1 = puVar5 + 3;
      c18_tmp0 = puVar5[8];
      *(undefined1 *)in_FSR1 = 0x1c;
      if ((c18_tmp0 & 0x80) == 0) {
        ui_draw_error_list_item();
        return;
      }
      if (*(char *)in_FSR1 < '\0') {
        cVar17 = ui_get_cfg_systemconfig2_4e02(*(char *)in_FSR1 << 1 | 0xfe < bVar15);
        if (cVar17 == '\x05') {
          puVar9 = puVar7 + 1;
          uVar16 = 0;
          if (puVar7[5] != '\0') {
            puVar8 = puVar7 + 3;
            puVar7[6] = puVar7[7] + -1;
            ui_ptr_add_frame();
            *puVar20 = 0x20;
            *(undefined1 *)in_FSR1 = 5;
            puVar11 = (undefined1 *)((short)in_FSR1 + 2);
            *(undefined1 *)((short)in_FSR1 + 1) = 0x17;
            word_lookup_a();
            c18_tmp1 = in_PRODH;
            c18_tmp0 = in_PRODL;
            *puVar11 = *puVar11;
            puVar11[-1] = puVar11[-1];
            c18_tmp2 = 0;
            puVar11[-2] = c18_tmp0;
            puVar11[-1] = c18_tmp1;
            *puVar11 = 0;
            puVar9 = puVar8 + 1;
            bVar15 = puVar8[5];
            c18_tmp3 = bVar15 - 0x25;
            c18_tmp4 = (0x25 < bVar15) + (0xfe < bVar15 - 0x26);
            puVar11[1] = c18_tmp3;
            puVar12 = puVar11 + 3;
            puVar11[2] = c18_tmp4;
            c18_tmp5 = strcpy_rom2ram();
            in_FSR1 = (BADSPACEBASE *)CONCAT11((char)((ushort)puVar12 >> 8),(char)puVar12 + -5);
            uVar16 = c18_tmp5;
          }
        }
        else {
          puVar9 = puVar7 + 2;
          puVar7[5] = puVar7[6] + -1;
          uVar16 = ui_ptr_add_frame();
          *puVar20 = 0;
        }
        cVar17 = ui_get_cfg_systemconfig2_4e02(uVar16);
        puVar5 = puVar9;
        if (((cVar17 == '\x05') || (puVar5 = puVar9 + 1, (byte)puVar9[5] < 5)) &&
           (((*(byte *)((ushort)unaff_BSR * 0x100 + 0xdb) & 0x38) != 0x28 || (puVar5[5] == '\0'))))
        {
          c18_tmp0 = 0;
        }
        else {
          ui_to_text_draw_char_4fa8(7);
          puVar13 = (undefined1 *)((short)in_FSR1 + 1);
          *(undefined1 *)in_FSR1 = 0x12;
          ui_callw_fncfc6_4c62(7);
          *puVar13 = 0xda;
          puVar14 = puVar13 + 2;
          puVar13[1] = 0;
          mod_set_lcd_text_flag_ca7c();
          *puVar14 = *puVar14;
          in_FSR1 = (BADSPACEBASE *)(puVar14 + -2);
          puVar14[-1] = puVar14[-1];
          c18_tmp0 = 1;
        }
        if ((byte)in_FSR1 < 6) {
          *(undefined1 *)((ushort)in_FSR1 & 0xff00) = *(undefined1 *)((ushort)in_FSR1 & 0xff00);
        }
        ui_c18_epilogue_4d6e(c18_tmp0);
        return;
      }
      c18_tmp0 = 1;
      c18_tmp1 = 0;
      c18_tmp2 = 0;
      c18_tmp3 = 0;
      ui_fsr0_from_fsr2();
      c18_tmp0 = c18_tmp0 & *pbVar18;
      c18_tmp1 = c18_tmp1 & pbVar18[1];
      c18_tmp2 = c18_tmp2 & pbVar18[2];
      pbVar19 = pbVar18 + 4;
      in_FSR0 = (BADSPACEBASE *)(pbVar18 + 4);
      c18_tmp3 = c18_tmp3 & pbVar18[3];
      uVar16 = 0;
      puVar5 = puVar1;
    } while (c18_tmp3 == 0 && (c18_tmp2 == 0 && (c18_tmp1 == 0 && c18_tmp0 == 0)));
    c18_tmp1 = 0x25 < (byte)puVar1[6];
    c18_tmp0 = puVar1[6] - 0x26;
    *(byte *)in_FSR1 = c18_tmp0;
    pcVar10 = (char *)((short)in_FSR1 + 2);
    *(byte *)((short)in_FSR1 + 1) = c18_tmp1;
    in_FSR1 = (BADSPACEBASE *)((short)in_FSR1 + 3);
    puVar2 = puVar1 + 3;
    *pcVar10 = puVar1[8];
    fmt_byte();
    ser_pop3_return_50b8();
    in_FSR2 = (BADSPACEBASE *)(puVar2 + 1);
    c18_tmp1 = puVar2[6];
    *(undefined1 *)in_FSR1 = 9;
    if ((c18_tmp1 & 0x80) == 0) {
      ui_draw_error_text();
      return;
    }
    bVar21 = (char)c18_tmp1 < '\0';
  } while( true );
}

