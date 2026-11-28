// address 0x0049b2

/* Draw one error list entry */

void ui_draw_error_list_item(void)

{
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  char *pcVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  byte bVar13;
  undefined1 uVar14;
  char cVar15;
  BADSPACEBASE *in_FSR0;
  byte *pbVar16;
  byte *pbVar17;
  byte in_PRODL;
  byte in_PRODH;
  bool bVar18;
  byte in_FramePointer1_00000000;
  
  bVar18 = in_FramePointer1_00000000 <= c18_tmp0;
  bVar13 = c18_tmp0 - in_FramePointer1_00000000;
  puVar1 = (undefined1 *)in_FSR2;
  do {
    if (bVar18) {
      cVar15 = ui_get_cfg_systemconfig2_4e02(bVar13);
      if (cVar15 == '\x05') {
        puVar7 = puVar1 + 1;
        uVar14 = 0;
        if (puVar1[5] != '\0') {
          puVar6 = puVar1 + 3;
          puVar1[6] = puVar1[7] + -1;
          ui_ptr_add_frame();
          *(undefined1 *)in_FSR0 = 0x20;
          *(undefined1 *)in_FSR1 = 5;
          puVar9 = (undefined1 *)((short)in_FSR1 + 2);
          *(undefined1 *)((short)in_FSR1 + 1) = 0x17;
          word_lookup_a();
          c18_tmp1 = in_PRODH;
          c18_tmp0 = in_PRODL;
          *puVar9 = *puVar9;
          puVar9[-1] = puVar9[-1];
          c18_tmp2 = 0;
          puVar9[-2] = c18_tmp0;
          puVar9[-1] = c18_tmp1;
          *puVar9 = 0;
          puVar7 = puVar6 + 1;
          bVar13 = puVar6[5];
          c18_tmp3 = bVar13 - 0x25;
          c18_tmp4 = (0x25 < bVar13) + (0xfe < bVar13 - 0x26);
          puVar9[1] = c18_tmp3;
          puVar10 = puVar9 + 3;
          puVar9[2] = c18_tmp4;
          c18_tmp5 = strcpy_rom2ram();
          in_FSR1 = (BADSPACEBASE *)CONCAT11((char)((ushort)puVar10 >> 8),(char)puVar10 + -5);
          uVar14 = c18_tmp5;
        }
      }
      else {
        puVar7 = puVar1 + 2;
        puVar1[5] = puVar1[6] + -1;
        uVar14 = ui_ptr_add_frame();
        *(undefined1 *)in_FSR0 = 0;
      }
      cVar15 = ui_get_cfg_systemconfig2_4e02(uVar14);
      puVar1 = puVar7;
      if (((cVar15 == '\x05') || (puVar1 = puVar7 + 1, (byte)puVar7[5] < 5)) &&
         (((*(byte *)((ushort)unaff_BSR * 0x100 + 0xdb) & 0x38) != 0x28 || (puVar1[5] == '\0')))) {
        c18_tmp0 = 0;
      }
      else {
        ui_to_text_draw_char_4fa8(7);
        puVar11 = (undefined1 *)((short)in_FSR1 + 1);
        *(undefined1 *)in_FSR1 = 0x12;
        ui_callw_fncfc6_4c62(7);
        *puVar11 = 0xda;
        puVar12 = puVar11 + 2;
        puVar11[1] = 0;
        mod_set_lcd_text_flag_ca7c();
        *puVar12 = *puVar12;
        in_FSR1 = (BADSPACEBASE *)(puVar12 + -2);
        puVar12[-1] = puVar12[-1];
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
    c18_tmp0 = c18_tmp0 & *(byte *)in_FSR0;
    c18_tmp1 = c18_tmp1 & *(byte *)((short)in_FSR0 + 1);
    c18_tmp2 = c18_tmp2 & *(byte *)((short)in_FSR0 + 2);
    pbVar16 = (byte *)((short)in_FSR0 + 4);
    c18_tmp3 = c18_tmp3 & *(byte *)((short)in_FSR0 + 3);
    uVar14 = 0;
    pbVar17 = (byte *)((short)in_FSR0 + 4);
    if (c18_tmp3 != 0 || (c18_tmp2 != 0 || (c18_tmp1 != 0 || c18_tmp0 != 0))) {
      c18_tmp1 = 0x25 < (byte)puVar1[6];
      c18_tmp0 = puVar1[6] - 0x26;
      *(byte *)in_FSR1 = c18_tmp0;
      pcVar8 = (char *)((short)in_FSR1 + 2);
      *(byte *)((short)in_FSR1 + 1) = c18_tmp1;
      in_FSR1 = (BADSPACEBASE *)((short)in_FSR1 + 3);
      puVar2 = puVar1 + 3;
      *pcVar8 = puVar1[8];
      fmt_byte();
      ser_pop3_return_50b8();
      c18_tmp1 = puVar2[6];
      *(undefined1 *)in_FSR1 = 9;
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
      *(undefined1 *)in_FSR1 = puVar2[6];
      *(byte *)in_FSR1 = *(char *)in_FSR1 + c18_tmp0;
      puVar2[7] = *(undefined1 *)in_FSR1;
      puVar5 = puVar2 + 4;
      puVar4 = puVar2 + 4;
      puVar3 = puVar2 + 4;
      bVar13 = 3 - puVar2[9];
      puVar1 = puVar2 + 4;
      if (bVar13 == 0) {
        unaff_BSR = 2;
        bVar13 = 0;
        puVar1 = puVar2 + 4;
        if (ui_menu_active != '\0') {
          unaff_BSR = 2;
          if (uv_alarm_code == 0x94) {
            ui_frame_access_4be8();
            bVar13 = 0x43;
          }
          else if (uv_alarm_code == 0x93) {
            ui_frame_access_4be8();
            bVar13 = 0x42;
            puVar5 = puVar4;
          }
          else {
            bVar13 = uv_alarm_code ^ 0x8b;
            puVar1 = puVar2 + 4;
            if (bVar13 != 0) goto LAB_CODE_004a78;
            ui_frame_access_4be8();
            bVar13 = 0x41;
            puVar5 = puVar3;
          }
          *pbVar16 = bVar13;
          puVar1 = puVar5;
        }
      }
LAB_CODE_004a78:
      ui_frame_access_4be8(bVar13);
      uVar14 = 0x2c;
      *pbVar16 = 0x2c;
      pbVar17 = pbVar16;
    }
    ui_fsr0_from_fsr2(uVar14);
    pbVar17[4] = pbVar17[5] >> 1;
    pbVar17[5] = pbVar17[6] >> 1 | pbVar17[5] << 7;
    in_FSR0 = (BADSPACEBASE *)(pbVar17 + 6);
    pbVar17[6] = pbVar17[7] >> 1 | pbVar17[6] << 7;
    pbVar17[6] = pbVar17[6] >> 1 | pbVar17[7] << 7;
    bVar13 = puVar1[7];
    puVar1[6] = bVar13 + 1;
    c18_tmp0 = puVar1[8];
    *(undefined1 *)in_FSR1 = 0x1c;
    if ((c18_tmp0 & 0x80) == 0) {
      ui_draw_error_list_item();
      return;
    }
    bVar18 = *(char *)in_FSR1 < '\0';
    bVar13 = *(char *)in_FSR1 << 1 | 0xfe < bVar13;
    puVar1 = puVar1 + 3;
  } while( true );
}

