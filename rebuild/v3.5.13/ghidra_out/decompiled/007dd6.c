// address 0x007dd6

/* WARNING: Removing unreachable block (CODE,0x007c62) */
/* WARNING: Removing unreachable block (CODE,0x007c84) */
/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* manual_press: duration > 0, set the manual key bit mask and the hold timer */

void shell_manual_press_do(byte param_1)

{
  byte bVar1;
  byte unaff_BSR;
  undefined1 *puVar2;
  undefined1 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  undefined1 *puVar28;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar29;
  undefined1 *puVar30;
  undefined1 *puVar31;
  undefined1 *puVar32;
  byte bVar33;
  char cVar34;
  undefined1 uVar35;
  byte *pbVar36;
  byte in_PRODL;
  byte in_PRODH;
  byte in_TABLAT;
  byte *in_TBLPTR;
  bool bVar37;
  bool bVar38;
  undefined1 *puVar3;
  
  bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x40);
  bVar33 = ~(param_1 <= *(byte *)((ushort)unaff_BSR * 0x100 + 0x3f));
  if (bVar33 <= bVar1 && bVar1 == bVar33) goto LAB_CODE_007e28;
  ser_manual_key_bitmask(*(undefined1 *)((ushort)unaff_BSR * 0x100 + 0x3d));
  ser_push_prod();
  ui_set_manual_key_flag();
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  puVar29 = (undefined1 *)((short)in_FSR1 + -2);
  *(undefined1 *)((short)in_FSR1 + -1) = *(undefined1 *)((short)in_FSR1 + -1);
  pbVar36 = (byte *)CONCAT11(DAT_DATA_013e,DAT_DATA_013d);
  ser_key_table_ptr();
  *pbVar36 = DAT_DATA_013f;
  pbVar36[1] = DAT_DATA_0140;
  in_FSR1 = (BADSPACEBASE *)puVar29;
LAB_CODE_007e1c:
  fault_code = 0;
LAB_CODE_007e28:
  do {
    bVar38 = (char)fault_code < '\0';
    if (bVar38) {
      puVar31 = (undefined1 *)((short)in_FSR1 + 1);
      *(undefined1 *)in_FSR1 = 0xcc;
      ser_puts_rom_hi_4(0x6a);
      c18_tmp0 = fault_code;
      c18_tmp1 = 0;
      if ((fault_code & 0x80) != 0) {
        c18_tmp1 = 0xff;
      }
      ser_push_tmp_ptr();
      ser_print_sbyte();
      puVar30 = puVar31 + -1;
      *puVar31 = *puVar31;
    }
    else {
      *(undefined1 *)in_FSR1 = 0x76;
      puVar30 = (undefined1 *)((short)in_FSR1 + 2);
      *(undefined1 *)((short)in_FSR1 + 1) = 0x6b;
      ser_puts_rom();
    }
    *puVar30 = *puVar30;
    puVar32 = puVar30 + -2;
    puVar30[-1] = puVar30[-1];
    shell_print_ok();
    DAT_DATA_0101 = 0;
    DAT_DATA_0109 = 0;
    DAT_DATA_0100 = DAT_DATA_0100 | 1;
    while( true ) {
      serial_push_sem();
      bVar33 = OSWaitSem();
      puVar2 = puVar32 + -1;
      puVar3 = puVar32 + -1;
      *puVar32 = *puVar32;
      puVar4 = puVar32 + -2;
      puVar32 = puVar32 + -2;
      *puVar2 = *puVar3;
      if ((bVar33 & 2) == 0) break;
      OS_Yield();
    }
    shell_print_ok();
    fault_code = 0x81;
    DAT_DATA_0141 = '\0';
    DAT_DATA_013d = 0;
    DAT_DATA_013e = 0;
    DAT_DATA_013f = 0;
    DAT_DATA_0140 = 0;
    *puVar4 = 0x3d;
    puVar4[1] = 0x1a;
    pbVar5 = puVar4 + 3;
    puVar4[2] = 1;
    c18_strchr();
    ser_pop3();
    cVar34 = '\0';
    DAT_DATA_0139 = in_PRODL;
    DAT_DATA_013a = in_PRODH;
    if (in_PRODH != 0 || in_PRODL != 0) {
      DAT_DATA_0141 = DAT_DATA_0141 + '\x01';
      DAT_DATA_0139 = in_PRODL + 1;
      bVar38 = CARRY1(in_PRODH,0xfe < in_PRODL);
      DAT_DATA_013a = in_PRODH + (0xfe < in_PRODL);
      *(undefined1 *)CONCAT11(in_PRODH,in_PRODL) = 0;
      *pbVar5 = DAT_DATA_0139;
      pbVar6 = pbVar5 + 2;
      pbVar5[1] = DAT_DATA_013a;
      atol();
      DAT_DATA_013e = in_PRODH;
      DAT_DATA_013d = in_PRODL;
      *pbVar6 = *pbVar6;
      pbVar6[-1] = pbVar6[-1];
      pbVar6[-2] = 0x2c;
      pbVar6[-1] = DAT_DATA_0139;
      pbVar5 = pbVar6 + 1;
      *pbVar6 = DAT_DATA_013a;
      in_PRODL = DAT_DATA_013d;
      in_PRODH = DAT_DATA_013e;
      c18_strchr();
      ser_pop3();
      cVar34 = '\0';
      DAT_DATA_013b = in_PRODL;
      DAT_DATA_013c = in_PRODH;
      if (in_PRODH != 0 || in_PRODL != 0) {
        DAT_DATA_0141 = DAT_DATA_0141 + '\x01';
        DAT_DATA_013b = in_PRODL + 1;
        bVar38 = CARRY1(in_PRODH,0xfe < in_PRODL);
        DAT_DATA_013c = in_PRODH + (0xfe < in_PRODL);
        *(undefined1 *)CONCAT11(in_PRODH,in_PRODL) = 0;
        *pbVar5 = DAT_DATA_013b;
        pbVar7 = pbVar5 + 2;
        pbVar5[1] = DAT_DATA_013c;
        cVar34 = atol();
        DAT_DATA_0140 = in_PRODH;
        DAT_DATA_013f = in_PRODL;
        *pbVar7 = *pbVar7;
        pbVar5 = pbVar7 + -2;
        pbVar7[-1] = pbVar7[-1];
        in_PRODL = DAT_DATA_013f;
        in_PRODH = DAT_DATA_0140;
      }
    }
    DAT_DATA_0109 = 0;
    while( true ) {
      shell_index_in_table(cVar34);
      bVar37 = true;
      if (bVar38) break;
      shell_cmd_table_entry();
      c18_tmp0 = in_TABLAT;
      c18_tmp1 = *in_TBLPTR;
      c18_tmp2 = 0;
      in_TABLAT = c18_tmp1;
      ser_push_tmp_ptr();
      *pbVar5 = c18_tmp2;
      pbVar5[1] = 0x1a;
      puVar8 = pbVar5 + 3;
      pbVar5[2] = 1;
      c18_tmp3 = c18_strcmppgm2ram();
      bVar37 = 4 < (byte)puVar8;
      pbVar5 = (byte *)CONCAT11((char)((ushort)puVar8 >> 8),(byte)puVar8 - 5);
      if (c18_tmp3 == '\0') break;
      bVar38 = 0xfe < DAT_DATA_0109;
      DAT_DATA_0109 = DAT_DATA_0109 + 1;
      cVar34 = c18_tmp3;
    }
    if (DAT_DATA_0109 == 0x11) {
      shell_cmd_testing_mode();
      return;
    }
    if (DAT_DATA_0109 == 0x10) {
      shell_cmd_manual_press();
      return;
    }
    if (DAT_DATA_0109 == 0xf) {
      shell_cmd_set_production_mode();
      return;
    }
    if (DAT_DATA_0109 == 0xe) {
      shell_cmd_set_shipping_mode();
      return;
    }
    if (DAT_DATA_0109 == 0xd) {
      shell_cmd_set_language();
      return;
    }
    if (DAT_DATA_0109 == 0xc) {
      shell_cmd_restore_factory_settings();
      return;
    }
    if (DAT_DATA_0109 == 0xb) {
      shell_cmd_get_wu();
      return;
    }
    if (DAT_DATA_0109 == 10) {
      shell_cmd_get_errors_bitmap();
      return;
    }
    if (DAT_DATA_0109 == 9) {
      shell_cmd_get_hwt_type();
      return;
    }
    if (DAT_DATA_0109 == 8) {
      shell_cmd_ver();
      return;
    }
    if (DAT_DATA_0109 == 6) {
      shell_cmd_mix();
      return;
    }
    if (DAT_DATA_0109 == 5) {
      shell_cmd_cold();
      return;
    }
    if (DAT_DATA_0109 == 4) {
      shell_cmd_hot();
      return;
    }
    if (DAT_DATA_0109 == 3) {
      shell_cmd_output();
      return;
    }
    if (DAT_DATA_0109 == 2) {
      puVar15 = pbVar5 + 1;
      *pbVar5 = 0x5d;
      ser_puts_rom_hi_4(0x6b);
      puVar16 = puVar15 + 1;
      *puVar15 = 0;
      shell_print_adc_value();
      puVar17 = puVar16 + 1;
      *puVar16 = 0x6c;
      ser_puts_rom_hi_4(0x6b);
      puVar18 = puVar17 + 1;
      *puVar17 = 1;
      shell_print_adc_value();
      puVar19 = puVar18 + 1;
      *puVar18 = 0x57;
      uVar35 = ser_puts_rom_hi_4(0x6b);
      puVar20 = puVar19 + 1;
      *puVar19 = uVar35;
      shell_print_adc_value();
      puVar21 = puVar20 + 1;
      *puVar20 = 0x66;
      ser_puts_rom_hi_4(0x6b);
      puVar22 = puVar21 + 1;
      *puVar21 = 5;
      shell_print_adc_value();
      shell_print_ok();
      puVar23 = puVar22 + 1;
      *puVar22 = 0x4d;
      ser_puts_rom_hi_4(0x6b);
      keypad_scan();
      shell_print_sbyte_ok();
      puVar24 = puVar23 + 1;
      *puVar23 = 0x3d;
      ser_puts_rom_hi(0x6b);
      puVar25 = puVar24 + 1;
      *puVar24 = 0;
      bVar33 = PORTJ;
      c18_tmp0 = (bVar33 & 1) == 0;
      c18_tmp1 = 0;
      ser_print_tmp_ptr_sbyte();
      puVar26 = puVar25 + 1;
      *puVar25 = 0x31;
      ser_puts_rom_hi(0x6b);
      puVar27 = puVar26 + 1;
      *puVar26 = 0;
      bVar33 = PORTJ;
      c18_tmp0 = (bVar33 & 2) == 0;
      c18_tmp1 = 0;
      ser_print_tmp_ptr_sbyte();
      puVar28 = puVar27 + 1;
      *puVar27 = 0x1e;
      ser_puts_rom_hi(0x6b);
      in_FSR1 = (BADSPACEBASE *)(puVar28 + 1);
      *puVar28 = 0;
      shell_print_sbyte_ok(1);
      shell_print_outputs();
      goto LAB_CODE_007e1c;
    }
    if (DAT_DATA_0109 == 1) {
      puVar12 = pbVar5 + 1;
      *pbVar5 = 0x72;
      ser_puts_rom_hi_3(0x6b);
      c18_tmp0 = shell_print_temp_ht();
      c18_tmp1 = 0;
      if ((c18_tmp0 & 0x80) != 0) {
        c18_tmp1 = 0xff;
      }
      ser_print_tmp_ptr_sbyte();
      puVar13 = puVar12 + 1;
      *puVar12 = 0x6c;
      ser_puts_rom_hi_3(0x6b);
      c18_tmp0 = shell_print_temp_hb();
      c18_tmp1 = 0;
      if ((c18_tmp0 & 0x80) != 0) {
        c18_tmp1 = 0xff;
      }
      ser_print_tmp_ptr_sbyte();
      puVar14 = puVar13 + 1;
      *puVar13 = 0x66;
      ser_puts_rom_hi_3(0x6b);
      c18_tmp0 = shell_print_temp_cb();
      c18_tmp1 = 0;
      if ((c18_tmp0 & 0x80) != 0) {
        c18_tmp1 = 0xff;
      }
      ser_push_tmp_ptr();
      ser_print_sbyte();
      *puVar14 = *puVar14;
      puVar14[-1] = puVar14[-1];
      in_FSR1 = (BADSPACEBASE *)(puVar14 + -3);
      puVar14[-2] = puVar14[-2];
      shell_print_ok();
      goto LAB_CODE_007e1c;
    }
    if (DAT_DATA_0109 != 0x12) break;
    puVar11 = pbVar5 + 1;
    *pbVar5 = 0x76;
    ser_puts_rom_hi(0x6b);
    shell_print_ok();
    in_FSR1 = (BADSPACEBASE *)(puVar11 + 1);
    *puVar11 = 0;
    ser_to_atol_7a3a(200);
    DAT_DATA_01b2 = 0x10;
    OS_Yield();
    shell_reset();
  } while( true );
  if (DAT_DATA_0109 == 7) {
    system_wake();
    heating_request_extra_hot();
    in_FSR1 = (BADSPACEBASE *)pbVar5;
  }
  else {
    if (DAT_DATA_0109 != 0) {
      shell_error_reply();
      return;
    }
    in_FSR1 = (BADSPACEBASE *)(pbVar5 + 1);
    *pbVar5 = 2;
    shell_print_sbyte_ok(0x13);
    DAT_DATA_0109 = 0;
    while (shell_index_in_table(), !bVar37) {
      OS_Yield();
      puVar9 = (undefined1 *)((short)in_FSR1 + 1);
      *(undefined1 *)in_FSR1 = 2;
      shell_print_index_comma();
      pbVar10 = puVar9 + 1;
      *puVar9 = 0x19;
      shell_cmd_table_entry();
      *pbVar10 = in_TABLAT;
      in_TABLAT = *in_TBLPTR;
      in_FSR1 = (BADSPACEBASE *)(pbVar10 + 2);
      pbVar10[1] = in_TABLAT;
      ser_print_byte_dec();
      ser_pop3();
      shell_print_ok();
      bVar37 = 0xfe < DAT_DATA_0109;
      DAT_DATA_0109 = DAT_DATA_0109 + 1;
    }
  }
  goto LAB_CODE_007e1c;
}

