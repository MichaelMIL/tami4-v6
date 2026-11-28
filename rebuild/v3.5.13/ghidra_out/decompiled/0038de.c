// address 0x0038de

/* Diagnostics page: water usage, cold temperature */

void screen_diagnostics_page2(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR1;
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
  
  ui_push_fsr2();
  stat_get_water_usage();
  c18_tmp4 = ui_ltoa_math_res();
  puVar2 = (undefined1 *)CONCAT11((char)((ushort)in_FSR1 >> 8),(char)in_FSR1 + -6);
  ui_push_frame_set_lcd_text_flag(c18_tmp4);
  puVar3 = puVar2 + 1;
  *puVar2 = 0x2c;
  ui_callw_fncfc6_4c62(1);
  puVar4 = puVar3 + 1;
  *puVar3 = 0xfe;
  ser_to_ser_get_serial_ptr_lo_7a58(100);
  ui_callw_fncfc6_4c62(2);
  puVar5 = puVar4 + 1;
  *puVar4 = 0xfa;
  ser_to_ser_get_serial_ptr_lo_7a58(100);
  ui_callw_fncfc6_4c62(3);
  puVar6 = puVar5 + 1;
  *puVar5 = 0xf6;
  ui_callw_mod_set_lcd_text_flag_4c48(100);
  bVar1 = LATH;
  ui_callw_draw_on_off((bVar1 & 0x20) != 0);
  puVar7 = puVar6 + 1;
  *puVar6 = 0x2c;
  ui_callw_fncfc6_4c62(4);
  puVar8 = puVar7 + 1;
  *puVar7 = 0xf2;
  ui_callw_mod_set_lcd_text_flag_4c48(100);
  bVar1 = LATH;
  ui_callw_draw_on_off((bVar1 & 1) != 0);
  puVar9 = puVar8 + 1;
  *puVar8 = 0x2c;
  ui_callw_fncfc6_4c62(5);
  puVar10 = puVar9 + 1;
  *puVar9 = 0xee;
  ser_to_ser_get_serial_ptr_lo_7a58(100);
  ui_callw_fncfc6_4c62(6);
  puVar11 = puVar10 + 1;
  *puVar10 = 0xea;
  ui_callw_mod_set_lcd_text_flag_4c48(100);
  puVar12 = puVar11 + 1;
  *puVar11 = 0xe6;
  ser_stack_adjust_502e(100);
  ui_callw_fncfc6_4c62(1);
  puVar13 = puVar12 + 1;
  *puVar12 = 0xde;
  ui_callw_mod_set_lcd_text_flag_4c48(100);
  cold_temp_read_ch4();
  ui_callw_diagnostics_numbers();
  puVar14 = puVar13 + 1;
  *puVar13 = 0x58;
  ui_callw_fncfc6_4c62(2);
  puVar15 = puVar14 + 1;
  *puVar14 = 0xda;
  ui_callw_mod_set_lcd_text_flag_4c48(100);
  cold_temp_read_ch5();
  ui_callw_diagnostics_numbers();
  puVar16 = puVar15 + 1;
  *puVar15 = 0x58;
  ui_callw_fncfc6_4c62(3);
  puVar17 = puVar16 + 1;
  *puVar16 = 0xd6;
  ui_callw_mod_set_lcd_text_flag_4c48(100);
  bVar1 = LATG;
  if ((bVar1 & 8) == 0) {
    screen_diagnostics_page3();
    return;
  }
  puVar18 = puVar17 + 1;
  *puVar17 = 0xd2;
  ser_stack_adjust_502e(100);
  ui_callw_fncfc6_4c62(4);
  puVar19 = puVar18 + 1;
  *puVar18 = 0xcb;
  ui_callw_mod_set_lcd_text_flag_4c48(100);
  bVar1 = LATH;
  ui_callw_draw_on_off((bVar1 & 4) != 0);
  puVar20 = puVar19 + 1;
  *puVar19 = 0x58;
  ser_stack_adjust_505a(5);
  bVar1 = PORTJ;
  if ((bVar1 & 1) != 0) {
    screen_diagnostics_page4();
    return;
  }
  puVar21 = puVar20 + 1;
  *puVar20 = 0xe6;
  ser_stack_adjust_502e(100);
  ser_stack_adjust_505a(6);
  bVar1 = PORTJ;
  ui_callw_draw_on_off((bVar1 & 2) == 0);
  puVar22 = puVar21 + 1;
  *puVar21 = 0x58;
  ui_callw_fncfc6_4c62(7);
  puVar23 = puVar22 + 1;
  *puVar22 = 0xc3;
  ui_callw_mod_set_lcd_text_flag_4c48(100);
  ui_to_eeprom_read_param_4f64(0x15);
  ui_callw_diagnostics_numbers();
  ui_draw_error_list();
  if ((byte)puVar23 < 8) {
    *(undefined1 *)((ushort)puVar23 & 0xff00) = *(undefined1 *)((ushort)puVar23 & 0xff00);
  }
  ui_c18_epilogue_4d6e((byte)puVar23 - 8);
  return;
}

