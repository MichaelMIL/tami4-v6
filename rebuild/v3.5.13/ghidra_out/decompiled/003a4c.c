// address 0x003a4c

/* Diagnostics page: error list */

void screen_diagnostics_page4(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  puVar2 = &FramePointer10x0001;
  ser_stack_adjust_502e(100);
  ser_stack_adjust_505a(6);
  bVar1 = PORTJ;
  ui_callw_draw_on_off((bVar1 & 2) == 0);
  puVar3 = puVar2 + 1;
  *puVar2 = 0x58;
  ui_callw_fncfc6_4c62(7);
  puVar4 = puVar3 + 1;
  *puVar3 = 0xc3;
  ui_callw_mod_set_lcd_text_flag_4c48(100);
  ui_to_eeprom_read_param_4f64(0x15);
  ui_callw_diagnostics_numbers();
  ui_draw_error_list();
  if ((byte)puVar4 < 8) {
    *(undefined1 *)((ushort)puVar4 & 0xff00) = *(undefined1 *)((ushort)puVar4 & 0xff00);
  }
  ui_c18_epilogue_4d6e((byte)puVar4 - 8);
  return;
}

