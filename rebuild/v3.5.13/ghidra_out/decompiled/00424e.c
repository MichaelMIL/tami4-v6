// address 0x00424e

/* Initialise UI state, LEDs and display [v3.47 match graph+similar 0.63] */

undefined1 ui_init(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  char cVar7;
  byte bVar8;
  
  bVar8 = PORTH;
  PORTH = bVar8 & 0xbf;
  if ((cfg_systemconfig5 & 8) == 0) {
    uVar6 = ui_init__4286();
    return uVar6;
  }
  bVar8 = PORTH;
  PORTH = bVar8 & 0xef;
  bVar8 = LATH;
  LATH = bVar8 | 0x80;
  cDATA00be = '\0';
  keys_current = 0;
  ui_countdown_100ms = 0;
  ui_screen_timeout = 0xff;
  ui_backlight_timeout = 0;
  ui_menu_active = 0;
  ui_service_hold_counter = 0;
  ui_header_text = 0;
  ui_message_timer = 0;
  ui_clock_suppressed = 0;
  uDATA00c2 = ui_to_eeprom_read_param_4f64(0x24);
  c18_tmp0 = ui_get_cfg_systemconfig2_4e02();
  if (7 < c18_tmp0) {
    bDATA00db = bDATA00db & 199;
  }
  lcd_init(c18_tmp0 - 8);
  lcd_clear();
  puVar1 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = 0x5f;
  ui_draw_title();
  puVar2 = puVar1 + -1;
  *puVar1 = *puVar1;
  cVar7 = is_factory_jumper();
  if (cVar7 == '\0') {
    bVar8 = keypad_scan();
    if ((bVar8 & 0x20) == 0) {
      puVar3 = puVar2;
      if ((cfg_systemconfig4 & 1) != 0) {
        bVar8 = keypad_scan();
        puVar3 = puVar2;
        if ((bVar8 & 0x40) != 0) {
          puVar3 = puVar2 + 1;
          *puVar2 = 0;
          cfg_set_shipping_mode();
          *puVar3 = *puVar3;
          puVar3[-1] = 3;
          ser_set_ui_blink_phase_5074(0x6d);
          uVar6 = 0xf0;
          goto LAB_CODE_004312;
        }
      }
      if ((cfg_systemconfig4 & 1) == 0) {
        uVar6 = ui_init__4416();
        return uVar6;
      }
      uVar6 = 0x80;
    }
    else {
      puVar3 = puVar2 + 1;
      *puVar2 = 1;
      cfg_set_shipping_mode();
      *puVar3 = *puVar3;
      puVar3[-1] = 3;
      ser_set_ui_blink_phase_5074(0x6c);
      uVar6 = 0xdb;
    }
  }
  else {
    cfg_systemconfig4 = cfg_systemconfig4 & 0xfe;
    puVar3 = puVar2 + 1;
    *puVar2 = 3;
    ser_set_ui_blink_phase_5074(0x6e);
    uVar6 = 0xaa;
  }
LAB_CODE_004312:
  ui_callw_halt_read_param(uVar6);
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
  puVar4 = puVar3 + 1;
  *puVar3 = 3;
  ui_disp_cold_a = param_read_min();
  *puVar4 = *puVar4;
  puVar4[-1] = 3;
  ui_disp_cold_b = param_read_max();
  *puVar4 = *puVar4;
  puVar4[-1] = 0;
  cVar7 = eeprom_read_param();
  *puVar4 = *puVar4;
  if (cVar7 != '\0') {
    puVar4[-1] = 0;
    puVar5 = puVar4 + 1;
    *puVar4 = 0;
    param_write();
    *puVar5 = *puVar5;
    puVar5[-1] = puVar5[-1];
  }
  return 0;
}

