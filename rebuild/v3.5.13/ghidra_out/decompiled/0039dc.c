// address 0x0039dc

/* Diagnostics page: compressor / counters */

void screen_diagnostics_page3(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  char cVar10;
  undefined1 uVar11;
  
  cVar10 = compressor_get_offdelay_lo();
  if (cVar10 == '\0') {
    puVar4 = (undefined1 *)((short)in_FSR1 + 1);
    *(undefined1 *)in_FSR1 = 0xe;
    uVar11 = 0x65;
  }
  else {
    compressor_get_offdelay_lo();
    ui_fsr0_frame_plus6();
    ui_push_frame_6();
    puVar2 = (undefined1 *)((short)in_FSR1 + 1);
    *(undefined1 *)in_FSR1 = *(undefined1 *)((short)in_FSR2 + 8);
    fmt_int();
    ser_pop3_return_50b8();
    puVar3 = puVar2 + -1;
    *puVar2 = *puVar2;
    ui_push_frame_set_lcd_text_flag();
    puVar4 = puVar3 + 1;
    *puVar3 = 0xcf;
    uVar11 = 100;
  }
  ser_stack_adjust_502e(uVar11);
  ui_callw_fncfc6_4c62(4);
  puVar5 = puVar4 + 1;
  *puVar4 = 0xcb;
  ui_callw_mod_set_lcd_text_flag_4c48(100);
  bVar1 = LATH;
  ui_callw_draw_on_off((bVar1 & 4) != 0);
  puVar6 = puVar5 + 1;
  *puVar5 = 0x58;
  ser_stack_adjust_505a(5);
  bVar1 = PORTJ;
  if ((bVar1 & 1) != 0) {
    screen_diagnostics_page4();
    return;
  }
  puVar7 = puVar6 + 1;
  *puVar6 = 0xe6;
  ser_stack_adjust_502e(100);
  ser_stack_adjust_505a(6);
  bVar1 = PORTJ;
  ui_callw_draw_on_off((bVar1 & 2) == 0);
  puVar8 = puVar7 + 1;
  *puVar7 = 0x58;
  ui_callw_fncfc6_4c62(7);
  puVar9 = puVar8 + 1;
  *puVar8 = 0xc3;
  ui_callw_mod_set_lcd_text_flag_4c48(100);
  ui_to_eeprom_read_param_4f64(0x15);
  ui_callw_diagnostics_numbers();
  ui_draw_error_list();
  if ((byte)puVar9 < 8) {
    *(undefined1 *)((ushort)puVar9 & 0xff00) = *(undefined1 *)((ushort)puVar9 & 0xff00);
  }
  ui_c18_epilogue_4d6e((byte)puVar9 - 8);
  return;
}

