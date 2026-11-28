// address 0x004310

/* part of ui_init (@4264); Initialise UI state, LEDs and display [v3.47 match graph+similar 0.72]
    */

undefined1 ui_init__4416(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  char cVar3;
  
  ui_callw_halt_read_param(0x88);
  if (cDATA00be == '\0') {
    lcd_draw_big_glyph(0);
  }
  ui_compressor_indicator = 0;
  ui_heater_indicator = 0;
  ui_layout_0 = 8;
  DAT_DATA_0219 = 6;
  DAT_DATA_021a = 0x28;
  DAT_DATA_021b = 7;
  ui_layout_1 = 0x2f;
  ui_disp_hot_top = 0x32;
  ui_disp_hot_bottom = ui_to_eeprom_read_param_4f64(0x15);
  DAT_DATA_021d = 8;
  DAT_DATA_021e = 0x73;
  ui_layout_7 = 0x28;
  ui_layout_6 = 7;
  ui_layout_9 = 0x2f;
  puVar1 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = 3;
  ui_disp_cold_a = param_read_min();
  *puVar1 = *puVar1;
  puVar1[-1] = 3;
  ui_disp_cold_b = param_read_max();
  *puVar1 = *puVar1;
  puVar1[-1] = 0;
  cVar3 = eeprom_read_param();
  *puVar1 = *puVar1;
  if (cVar3 != '\0') {
    puVar1[-1] = 0;
    puVar2 = puVar1 + 1;
    *puVar1 = 0;
    param_write();
    *puVar2 = *puVar2;
    puVar2[-1] = puVar2[-1];
  }
  return 0;
}

