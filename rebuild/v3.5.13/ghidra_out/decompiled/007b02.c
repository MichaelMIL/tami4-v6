// address 0x007b02

/* WARNING: Removing unreachable block (CODE,0x007c62) */
/* WARNING: Removing unreachable block (CODE,0x007c84) */
/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Continuation of shell_task's dispatch: handlers for output(3), hot(4), cold(5), input(2),
   temp(1), reset(18), ex(7), ls(0) are inline here */

void shell_dispatch_part2(byte param_1)

{
  byte unaff_BSR;
  undefined1 *puVar1;
  undefined1 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  BADSPACEBASE *in_FSR1;
  byte *pbVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  undefined1 *puVar10;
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
  undefined1 *puVar29;
  undefined1 *puVar30;
  byte bVar31;
  char cVar32;
  undefined1 uVar33;
  byte in_PRODL;
  byte in_PRODH;
  byte in_TABLAT;
  byte *in_TBLPTR;
  byte unaff_C;
  undefined1 *puVar2;
  
  do {
    if (param_1 == 3) {
      shell_cmd_cold();
      return;
    }
    if (param_1 == 2) {
      shell_cmd_hot();
      return;
    }
    if (param_1 == 5) {
      shell_cmd_output();
      return;
    }
    if (param_1 == 4) {
      puVar14 = (undefined1 *)((short)in_FSR1 + 1);
      *(undefined1 *)in_FSR1 = 0x5d;
      ser_puts_rom_hi_4(0x6b);
      puVar15 = puVar14 + 1;
      *puVar14 = 0;
      shell_print_adc_value();
      puVar16 = puVar15 + 1;
      *puVar15 = 0x6c;
      ser_puts_rom_hi_4(0x6b);
      puVar17 = puVar16 + 1;
      *puVar16 = 1;
      shell_print_adc_value();
      puVar18 = puVar17 + 1;
      *puVar17 = 0x57;
      uVar33 = ser_puts_rom_hi_4(0x6b);
      puVar19 = puVar18 + 1;
      *puVar18 = uVar33;
      shell_print_adc_value();
      puVar20 = puVar19 + 1;
      *puVar19 = 0x66;
      ser_puts_rom_hi_4(0x6b);
      puVar21 = puVar20 + 1;
      *puVar20 = 5;
      shell_print_adc_value();
      shell_print_ok();
      puVar22 = puVar21 + 1;
      *puVar21 = 0x4d;
      ser_puts_rom_hi_4(0x6b);
      keypad_scan();
      shell_print_sbyte_ok();
      puVar23 = puVar22 + 1;
      *puVar22 = 0x3d;
      ser_puts_rom_hi(0x6b);
      puVar24 = puVar23 + 1;
      *puVar23 = 0;
      bVar31 = PORTJ;
      c18_tmp0 = (bVar31 & 1) == 0;
      c18_tmp1 = 0;
      ser_print_tmp_ptr_sbyte();
      puVar25 = puVar24 + 1;
      *puVar24 = 0x31;
      ser_puts_rom_hi(0x6b);
      puVar26 = puVar25 + 1;
      *puVar25 = 0;
      bVar31 = PORTJ;
      c18_tmp0 = (bVar31 & 2) == 0;
      c18_tmp1 = 0;
      ser_print_tmp_ptr_sbyte();
      puVar27 = puVar26 + 1;
      *puVar26 = 0x1e;
      ser_puts_rom_hi(0x6b);
      pbVar7 = puVar27 + 1;
      *puVar27 = 0;
      shell_print_sbyte_ok(1);
      shell_print_outputs();
LAB_CODE_007e1c:
      fault_code = 0;
    }
    else {
      if (param_1 == 7) {
        puVar11 = (undefined1 *)((short)in_FSR1 + 1);
        *(undefined1 *)in_FSR1 = 0x72;
        ser_puts_rom_hi_3(0x6b);
        c18_tmp0 = shell_print_temp_ht();
        c18_tmp1 = 0;
        if ((c18_tmp0 & 0x80) != 0) {
          c18_tmp1 = 0xff;
        }
        ser_print_tmp_ptr_sbyte();
        puVar12 = puVar11 + 1;
        *puVar11 = 0x6c;
        ser_puts_rom_hi_3(0x6b);
        c18_tmp0 = shell_print_temp_hb();
        c18_tmp1 = 0;
        if ((c18_tmp0 & 0x80) != 0) {
          c18_tmp1 = 0xff;
        }
        ser_print_tmp_ptr_sbyte();
        puVar13 = puVar12 + 1;
        *puVar12 = 0x66;
        ser_puts_rom_hi_3(0x6b);
        c18_tmp0 = shell_print_temp_cb();
        c18_tmp1 = 0;
        if ((c18_tmp0 & 0x80) != 0) {
          c18_tmp1 = 0xff;
        }
        ser_push_tmp_ptr();
        ser_print_sbyte();
        *puVar13 = *puVar13;
        puVar13[-1] = puVar13[-1];
        pbVar7 = puVar13 + -3;
        puVar13[-2] = puVar13[-2];
        shell_print_ok();
        goto LAB_CODE_007e1c;
      }
      if (param_1 != 0x14) {
        if (param_1 == 1) {
          system_wake();
          heating_request_extra_hot();
          pbVar7 = (byte *)in_FSR1;
        }
        else {
          if (param_1 != 6) {
            shell_error_reply();
            return;
          }
          pbVar7 = (byte *)((short)in_FSR1 + 1);
          *(undefined1 *)in_FSR1 = 2;
          shell_print_sbyte_ok(0x13);
          DAT_DATA_0109 = 0;
          while (shell_index_in_table(), (unaff_C & 1) == 0) {
            OS_Yield();
            puVar8 = pbVar7 + 1;
            *pbVar7 = 2;
            shell_print_index_comma();
            pbVar9 = puVar8 + 1;
            *puVar8 = 0x19;
            shell_cmd_table_entry();
            *pbVar9 = in_TABLAT;
            in_TABLAT = *in_TBLPTR;
            pbVar7 = pbVar9 + 2;
            pbVar9[1] = in_TABLAT;
            ser_print_byte_dec();
            ser_pop3();
            shell_print_ok();
            unaff_C = 0xfe < DAT_DATA_0109;
            DAT_DATA_0109 = DAT_DATA_0109 + 1;
          }
        }
        goto LAB_CODE_007e1c;
      }
      puVar10 = (undefined1 *)((short)in_FSR1 + 1);
      *(undefined1 *)in_FSR1 = 0x76;
      ser_puts_rom_hi(0x6b);
      shell_print_ok();
      pbVar7 = puVar10 + 1;
      *puVar10 = 0;
      ser_to_atol_7a3a(200);
      *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xb2) = 0x10;
      OS_Yield();
      shell_reset();
    }
    unaff_C = (char)fault_code < '\0';
    if ((bool)unaff_C) {
      puVar29 = pbVar7 + 1;
      *pbVar7 = 0xcc;
      ser_puts_rom_hi_4(0x6a);
      c18_tmp0 = fault_code;
      c18_tmp1 = 0;
      if ((fault_code & 0x80) != 0) {
        c18_tmp1 = 0xff;
      }
      ser_push_tmp_ptr();
      ser_print_sbyte();
      puVar28 = puVar29 + -1;
      *puVar29 = *puVar29;
    }
    else {
      *pbVar7 = 0x76;
      puVar28 = pbVar7 + 2;
      pbVar7[1] = 0x6b;
      ser_puts_rom();
    }
    *puVar28 = *puVar28;
    puVar30 = puVar28 + -2;
    puVar28[-1] = puVar28[-1];
    shell_print_ok();
    DAT_DATA_0101 = 0;
    DAT_DATA_0109 = 0;
    DAT_DATA_0100 = DAT_DATA_0100 | 1;
    while( true ) {
      serial_push_sem();
      bVar31 = OSWaitSem();
      puVar1 = puVar30 + -1;
      puVar2 = puVar30 + -1;
      *puVar30 = *puVar30;
      puVar3 = puVar30 + -2;
      puVar30 = puVar30 + -2;
      *puVar1 = *puVar2;
      if ((bVar31 & 2) == 0) break;
      OS_Yield();
    }
    shell_print_ok();
    fault_code = 0x81;
    DAT_DATA_0141 = '\0';
    DAT_DATA_013d = 0;
    DAT_DATA_013e = 0;
    DAT_DATA_013f = 0;
    DAT_DATA_0140 = 0;
    *puVar3 = 0x3d;
    puVar3[1] = 0x1a;
    in_FSR1 = (BADSPACEBASE *)(puVar3 + 3);
    puVar3[2] = 1;
    c18_strchr();
    ser_pop3();
    cVar32 = '\0';
    DAT_DATA_0139 = in_PRODL;
    DAT_DATA_013a = in_PRODH;
    if (in_PRODH != 0 || in_PRODL != 0) {
      DAT_DATA_0141 = DAT_DATA_0141 + '\x01';
      DAT_DATA_0139 = in_PRODL + 1;
      unaff_C = CARRY1(in_PRODH,0xfe < in_PRODL);
      DAT_DATA_013a = in_PRODH + (0xfe < in_PRODL);
      *(undefined1 *)CONCAT11(in_PRODH,in_PRODL) = 0;
      *(byte *)in_FSR1 = DAT_DATA_0139;
      pbVar4 = (byte *)((short)in_FSR1 + 2);
      *(byte *)((short)in_FSR1 + 1) = DAT_DATA_013a;
      atol();
      DAT_DATA_013e = in_PRODH;
      DAT_DATA_013d = in_PRODL;
      *pbVar4 = *pbVar4;
      pbVar4[-1] = pbVar4[-1];
      pbVar4[-2] = 0x2c;
      pbVar4[-1] = DAT_DATA_0139;
      in_FSR1 = (BADSPACEBASE *)(pbVar4 + 1);
      *pbVar4 = DAT_DATA_013a;
      in_PRODL = DAT_DATA_013d;
      in_PRODH = DAT_DATA_013e;
      c18_strchr();
      ser_pop3();
      cVar32 = '\0';
      DAT_DATA_013b = in_PRODL;
      DAT_DATA_013c = in_PRODH;
      if (in_PRODH != 0 || in_PRODL != 0) {
        DAT_DATA_0141 = DAT_DATA_0141 + '\x01';
        DAT_DATA_013b = in_PRODL + 1;
        unaff_C = CARRY1(in_PRODH,0xfe < in_PRODL);
        DAT_DATA_013c = in_PRODH + (0xfe < in_PRODL);
        *(undefined1 *)CONCAT11(in_PRODH,in_PRODL) = 0;
        *(byte *)in_FSR1 = DAT_DATA_013b;
        pbVar5 = (byte *)((short)in_FSR1 + 2);
        *(byte *)((short)in_FSR1 + 1) = DAT_DATA_013c;
        cVar32 = atol();
        DAT_DATA_0140 = in_PRODH;
        DAT_DATA_013f = in_PRODL;
        *pbVar5 = *pbVar5;
        in_FSR1 = (BADSPACEBASE *)(pbVar5 + -2);
        pbVar5[-1] = pbVar5[-1];
        in_PRODL = DAT_DATA_013f;
        in_PRODH = DAT_DATA_0140;
      }
    }
    DAT_DATA_0109 = 0;
    while (shell_index_in_table(cVar32), (bool)unaff_C == false) {
      shell_cmd_table_entry();
      c18_tmp0 = in_TABLAT;
      c18_tmp1 = *in_TBLPTR;
      c18_tmp2 = 0;
      in_TABLAT = c18_tmp1;
      ser_push_tmp_ptr();
      *(undefined1 *)in_FSR1 = c18_tmp2;
      *(undefined1 *)((short)in_FSR1 + 1) = 0x1a;
      puVar6 = (undefined1 *)((short)in_FSR1 + 3);
      *(undefined1 *)((short)in_FSR1 + 2) = 1;
      c18_tmp3 = c18_strcmppgm2ram();
      unaff_C = 4 < (byte)puVar6;
      in_FSR1 = (BADSPACEBASE *)CONCAT11((char)((ushort)puVar6 >> 8),(byte)puVar6 - 5);
      if (c18_tmp3 == '\0') break;
      unaff_C = 0xfe < DAT_DATA_0109;
      cVar32 = c18_tmp3;
      DAT_DATA_0109 = DAT_DATA_0109 + 1;
    }
    unaff_BSR = 1;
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
    param_1 = DAT_DATA_0109 ^ 6;
    if (param_1 == 0) {
      shell_cmd_mix();
      return;
    }
  } while( true );
}

