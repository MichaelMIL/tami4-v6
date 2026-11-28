// address 0x0079b0

/* WARNING: Removing unreachable block (CODE,0x007c62) */
/* WARNING: Removing unreachable block (CODE,0x007c84) */
/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Priority-5 task: wait for a line (semaphore from the RX ISR), split at '=' and ',', atol the
   args, strcmp against command_table, dispatch by index (xorlw chain), print OK / ERROR */

void shell_task(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  byte *pbVar8;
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
  
  DAT_DATA_0100 = DAT_DATA_0100 | 1;
  do {
    while( true ) {
      serial_push_sem();
      bVar31 = OSWaitSem();
      puVar1 = (undefined1 *)((short)in_FSR1 + -1);
      puVar2 = (undefined1 *)((short)in_FSR1 + -1);
      *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
      puVar3 = (undefined1 *)((short)in_FSR1 + -2);
      in_FSR1 = (BADSPACEBASE *)((short)in_FSR1 + -2);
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
    pbVar4 = puVar3 + 3;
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
      *pbVar4 = DAT_DATA_0139;
      pbVar5 = pbVar4 + 2;
      pbVar4[1] = DAT_DATA_013a;
      atol();
      DAT_DATA_013e = in_PRODH;
      DAT_DATA_013d = in_PRODL;
      *pbVar5 = *pbVar5;
      pbVar5[-1] = pbVar5[-1];
      pbVar5[-2] = 0x2c;
      pbVar5[-1] = DAT_DATA_0139;
      pbVar4 = pbVar5 + 1;
      *pbVar5 = DAT_DATA_013a;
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
        *pbVar4 = DAT_DATA_013b;
        pbVar6 = pbVar4 + 2;
        pbVar4[1] = DAT_DATA_013c;
        cVar32 = atol();
        DAT_DATA_0140 = in_PRODH;
        DAT_DATA_013f = in_PRODL;
        *pbVar6 = *pbVar6;
        pbVar4 = pbVar6 + -2;
        pbVar6[-1] = pbVar6[-1];
        in_PRODL = DAT_DATA_013f;
        in_PRODH = DAT_DATA_0140;
      }
    }
    DAT_DATA_0109 = 0;
    while (shell_index_in_table(cVar32), (unaff_C & 1) == 0) {
      shell_cmd_table_entry();
      c18_tmp0 = in_TABLAT;
      c18_tmp1 = *in_TBLPTR;
      c18_tmp2 = 0;
      in_TABLAT = c18_tmp1;
      ser_push_tmp_ptr();
      *pbVar4 = c18_tmp2;
      pbVar4[1] = 0x1a;
      puVar7 = pbVar4 + 3;
      pbVar4[2] = 1;
      c18_tmp3 = c18_strcmppgm2ram();
      unaff_C = 4 < (byte)puVar7;
      pbVar4 = (byte *)CONCAT11((char)((ushort)puVar7 >> 8),(byte)puVar7 - 5);
      if (c18_tmp3 == '\0') break;
      unaff_C = 0xfe < DAT_DATA_0109;
      cVar32 = c18_tmp3;
      DAT_DATA_0109 = DAT_DATA_0109 + 1;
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
      puVar15 = pbVar4 + 1;
      *pbVar4 = 0x5d;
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
      uVar33 = ser_puts_rom_hi_4(0x6b);
      puVar20 = puVar19 + 1;
      *puVar19 = uVar33;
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
      bVar31 = PORTJ;
      c18_tmp0 = (bVar31 & 1) == 0;
      c18_tmp1 = 0;
      ser_print_tmp_ptr_sbyte();
      puVar26 = puVar25 + 1;
      *puVar25 = 0x31;
      ser_puts_rom_hi(0x6b);
      puVar27 = puVar26 + 1;
      *puVar26 = 0;
      bVar31 = PORTJ;
      c18_tmp0 = (bVar31 & 2) == 0;
      c18_tmp1 = 0;
      ser_print_tmp_ptr_sbyte();
      puVar28 = puVar27 + 1;
      *puVar27 = 0x1e;
      ser_puts_rom_hi(0x6b);
      pbVar8 = puVar28 + 1;
      *puVar28 = 0;
      shell_print_sbyte_ok(1);
      shell_print_outputs();
LAB_CODE_007e1c:
      fault_code = 0;
    }
    else {
      if (DAT_DATA_0109 == 1) {
        puVar12 = pbVar4 + 1;
        *pbVar4 = 0x72;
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
        pbVar8 = puVar14 + -3;
        puVar14[-2] = puVar14[-2];
        shell_print_ok();
        goto LAB_CODE_007e1c;
      }
      if (DAT_DATA_0109 != 0x12) {
        if (DAT_DATA_0109 == 7) {
          system_wake();
          heating_request_extra_hot();
          pbVar8 = pbVar4;
        }
        else {
          if (DAT_DATA_0109 != 0) {
            shell_error_reply();
            return;
          }
          pbVar8 = pbVar4 + 1;
          *pbVar4 = 2;
          shell_print_sbyte_ok(0x13);
          DAT_DATA_0109 = 0;
          while (shell_index_in_table(), (unaff_C & 1) == 0) {
            OS_Yield();
            puVar9 = pbVar8 + 1;
            *pbVar8 = 2;
            shell_print_index_comma();
            pbVar10 = puVar9 + 1;
            *puVar9 = 0x19;
            shell_cmd_table_entry();
            *pbVar10 = in_TABLAT;
            in_TABLAT = *in_TBLPTR;
            pbVar8 = pbVar10 + 2;
            pbVar10[1] = in_TABLAT;
            ser_print_byte_dec();
            ser_pop3();
            shell_print_ok();
            unaff_C = 0xfe < DAT_DATA_0109;
            DAT_DATA_0109 = DAT_DATA_0109 + 1;
          }
        }
        goto LAB_CODE_007e1c;
      }
      puVar11 = pbVar4 + 1;
      *pbVar4 = 0x76;
      ser_puts_rom_hi(0x6b);
      shell_print_ok();
      pbVar8 = puVar11 + 1;
      *puVar11 = 0;
      ser_to_atol_7a3a(200);
      DAT_DATA_01b2 = 0x10;
      OS_Yield();
      shell_reset();
    }
    unaff_C = (char)fault_code < '\0';
    if ((bool)unaff_C) {
      puVar30 = pbVar8 + 1;
      *pbVar8 = 0xcc;
      ser_puts_rom_hi_4(0x6a);
      c18_tmp0 = fault_code;
      c18_tmp1 = 0;
      if ((fault_code & 0x80) != 0) {
        c18_tmp1 = 0xff;
      }
      ser_push_tmp_ptr();
      ser_print_sbyte();
      puVar29 = puVar30 + -1;
      *puVar30 = *puVar30;
    }
    else {
      *pbVar8 = 0x76;
      puVar29 = pbVar8 + 2;
      pbVar8[1] = 0x6b;
      ser_puts_rom();
    }
    *puVar29 = *puVar29;
    in_FSR1 = (BADSPACEBASE *)(puVar29 + -2);
    puVar29[-1] = puVar29[-1];
    shell_print_ok();
    DAT_DATA_0101 = 0;
    DAT_DATA_0109 = 0;
    DAT_DATA_0100 = DAT_DATA_0100 | 1;
  } while( true );
}

