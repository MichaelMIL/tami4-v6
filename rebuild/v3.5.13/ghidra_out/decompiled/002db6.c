// address 0x002db6

/* WARNING: Removing unreachable block (CODE,0x003182) */
/* WARNING: Removing unreachable block (CODE,0x00318e) */
/* WARNING: Removing unreachable block (CODE,0x003196) */
/* WARNING: Removing unreachable block (CODE,0x003198) */
/* WARNING: Removing unreachable block (CODE,0x00319e) */
/* WARNING: Removing unreachable block (CODE,0x0031a0) */
/* WARNING: Removing unreachable block (CODE,0x0031a6) */
/* WARNING: Removing unreachable block (CODE,0x0031a8) */
/* WARNING: Removing unreachable block (CODE,0x0031b0) */
/* WARNING: Removing unreachable block (CODE,0x0031b2) */
/* WARNING: Removing unreachable block (CODE,0x0031ba) */
/* WARNING: Removing unreachable block (CODE,0x0031bc) */
/* WARNING: Removing unreachable block (CODE,0x0031d0) */
/* WARNING: Removing unreachable block (CODE,0x0031e2) */
/* WARNING: Removing unreachable block (CODE,0x0031d6) */
/* WARNING: Removing unreachable block (CODE,0x003026) */
/* WARNING: Removing unreachable block (CODE,0x002e2c) */
/* WARNING: Removing unreachable block (CODE,0x002e32) */
/* WARNING: Removing unreachable block (CODE,0x002ea6) */
/* WARNING: Removing unreachable block (CODE,0x002eac) */
/* WARNING: Removing unreachable block (CODE,0x002eb2) */
/* WARNING: Removing unreachable block (CODE,0x002eb8) */
/* WARNING: Removing unreachable block (CODE,0x0030c4) */
/* WARNING: Removing unreachable block (CODE,0x0030f4) */
/* WARNING: Removing unreachable block (CODE,0x003130) */
/* WARNING: Removing unreachable block (CODE,0x003138) */
/* WARNING: Removing unreachable block (CODE,0x003148) */
/* WARNING: Removing unreachable block (CODE,0x00314a) */
/* WARNING: Removing unreachable block (CODE,0x003156) */
/* WARNING: Removing unreachable block (CODE,0x003162) */
/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Handle newly pressed keys: fault clearing, menu entry, cup/jug dispensing [v3.47 match
   graph+similar 0.90] */

byte ui_on_key_press(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char cVar6;
  byte bVar7;
  undefined1 uVar8;
  bool bVar9;
  undefined1 *puVar5;
  
  if (((cfg_systemconfig & 0x80) != 0) || (keys_changed == '\0')) {
    ui_callw_halt_read_param(0x80);
  }
  if ((bDATA00d6 & 0xe) != 0) {
    if (((((heating_fault == -0x74) || (heating_fault == -0x76)) || (heating_fault == -0x73)) ||
        ((heating_fault == -0x72 || (heating_fault == -0x71)))) || (heating_fault == -0x77)) {
      heating_fault = '\0';
      heater_fault = '\0';
      ui_set_heater_output_enable_4f1c(0);
      bDATA00d6 = bDATA00d6 & 0xf1;
      ui_halt_read_param_f0();
    }
    if (heater_fault == -0x7c) {
      puVar1 = (undefined1 *)((short)in_FSR1 + 1);
      *(undefined1 *)in_FSR1 = 0;
      heater_set_fault(0);
      in_FSR1 = (BADSPACEBASE *)(puVar1 + -1);
      *puVar1 = *puVar1;
      ui_set_heater_output_enable_4f1c();
    }
    cVar6 = ui_hot_side_ok();
    if (cVar6 == '\0') {
      ui_get_ui_screen_4ee4();
    }
  }
  if ((bDATA00d6 & 0x19) != 0) {
    if (((cooling_fault == -0x74) || (cooling_fault == -0x76)) ||
       ((cooling_fault == -0x73 ||
        ((cooling_fault == -0x71 ||
         (cVar6 = cooling_fault + 'w', puVar5 = (undefined1 *)in_FSR1, cVar6 == '\0')))))) {
      cooling_fault = '\0';
      puVar2 = (undefined1 *)((short)in_FSR1 + 1);
      *(undefined1 *)in_FSR1 = 0;
      compressor_set_fault(0);
      puVar3 = puVar2 + -1;
      *puVar2 = *puVar2;
      compressor_output_enable = 1;
      bVar7 = TRISG;
      TRISG = bVar7 & 0xf7;
      bDATA00d6 = bDATA00d6 & 0xf7;
      cVar6 = '\0';
      puVar5 = puVar2 + -1;
      if ((ui_screen != '\x14') && (cVar6 = '\0', puVar5 = puVar2 + -1, ui_screen != '\x1f')) {
        cVar6 = '\0';
        puVar5 = puVar2 + -1;
        if (ui_screen + -0x15 != '\0') {
          ui_halt_read_param_f0(ui_screen + -0x15);
          cVar6 = -0x12;
          bDATA00d6 = bDATA00d6 & 0xee;
          puVar5 = puVar3;
        }
      }
    }
    puVar4 = puVar5 + 1;
    *puVar5 = 0;
    cVar6 = ui_cold_side_ok(cVar6);
    *puVar4 = *puVar4;
    if (cVar6 == '\0') {
      ui_get_ui_screen_4ee4();
    }
    if ((compressor_fault != 0x84) && ((char)compressor_fault < '\0')) {
      ui_halt_read_param_f0(compressor_fault << 1 | 0x83 < compressor_fault);
      bDATA00d6 = bDATA00d6 & 0xe6;
    }
  }
  if ((ui_screen == '\v') && (cDATA00c0 != '\0')) {
    return -cDATA00c0;
  }
  if (ui_screen == '\x11') {
    return 0;
  }
  if ((((ui_screen == '\t') || (ui_screen == '\r')) || (ui_screen == '\x13')) ||
     (ui_screen == '\x0f')) {
    ui_screen = '\n';
    bVar7 = dispense_stop_all();
    return bVar7;
  }
  bVar7 = 2;
  bVar9 = false;
  cVar6 = ui_menu_active;
  if (ui_menu_active == '\0') {
    bVar7 = 0;
    if (((((ui_screen != '\0') && (ui_screen != '\x01')) &&
         ((ui_screen != '\x1b' && ((ui_screen != '\x1c' && (ui_screen != '\x1d')))))) &&
        (ui_screen != '\x14')) && ((ui_screen != '\x1f' && (ui_screen != '\x02')))) {
      cVar6 = ui_screen + -3;
      bVar9 = cVar6 == '\0';
      if (!bVar9) goto LAB_CODE_002f88;
    }
    cVar6 = bDATA00d6 - 0x20;
    bVar9 = false;
    if (cVar6 == '\0') {
      uVar8 = 0;
      if (ui_screen != '\x1f') {
        if (ui_screen + -0x14 != '\0') {
          ui_return_screen = ui_screen;
          ui_to_clock_display_off_4e84(ui_screen + -0x14);
        }
        uVar8 = 0x3c;
        ui_screen_timeout = 0x3c;
      }
      cVar6 = menu_enter(uVar8);
      if (0x80U - cVar6 != 0) {
        return 0x80U - cVar6;
      }
      cVar6 = system_get_mode();
      if (cVar6 == '\x02') {
        return 0;
      }
      bVar7 = ui_screen - 0x1f;
      if (bVar7 == 0) {
        return 0;
      }
      ui_screen = '\0';
      return bVar7;
    }
  }
LAB_CODE_002f88:
  uVar8 = ui_get_ui_screen_4ee4(cVar6);
  if ((bVar9) || (uVar8 = 0, *(char *)((ushort)bVar7 * 0x100 + 0xb3) == '\x1f')) {
    if ((*(byte *)((ushort)bVar7 * 0x100 + 0xd6) & 1) != 0) {
      menu_key_up(uVar8);
      ui_screen_timeout = 0x3c;
      return 0x3c;
    }
    bVar7 = ui_on_key_press__2f3c();
    return bVar7;
  }
  if (((((*(char *)((ushort)bVar7 * 0x100 + 0xb3) == '\0') ||
        (*(char *)((ushort)bVar7 * 0x100 + 0xb3) == '\x01')) ||
       (*(char *)((ushort)bVar7 * 0x100 + 0xb3) == '\x1b')) ||
      ((*(char *)((ushort)bVar7 * 0x100 + 0xb3) == '\x1c' ||
       (*(char *)((ushort)bVar7 * 0x100 + 0xb3) == '\x1d')))) &&
     (bVar7 = *(byte *)((ushort)bVar7 * 0x100 + 0xd6) & 2, bVar7 != 0)) {
    ser_test_value_50a4(bVar7);
    if ((ui_screen == '\x1b') || (cVar6 = ui_screen + -0x1c, cVar6 == '\0')) {
      cVar6 = '\x1b';
      ui_return_screen = '\x1b';
    }
    else {
      ui_return_screen = '\0';
    }
    ui_to_child_protect_is_active_4f40(cVar6);
    ui_to_dispense_hot_request_4ebc();
    if ((cfg_systemconfig5 & 4) != 0) {
      key_hot_hold_lo = ui_to_eeprom_read_param_4f64(0x44);
      key_hot_hold_hi = 0;
    }
  }
  if ((((((ui_screen == '\0') || (ui_screen == '\x01')) || (ui_screen == '\x02')) ||
       ((ui_screen == '\x03' || (ui_screen == '\x1b')))) ||
      ((ui_screen == '\x1c' || (ui_screen == '\x1d')))) && ((bDATA00d6 & 8) != 0)) {
    ser_test_value_50a4(bDATA00d6 & 8);
    cVar6 = ui_get_cfg_systemconfig5_4f8a();
    if (cVar6 == '\x01') {
      bVar7 = ui_push_args_85_ui_set_ui_message_timer_4dc8();
      return bVar7;
    }
    cVar6 = ui_get_cfg_systemconfig5_4f8a();
    if (cVar6 == '\x03') {
      DAT_DATA_00d5 = dispense_hot_cup();
      if (DAT_DATA_00d5 < '\0') {
        return DAT_DATA_00d5 << 1 | 1;
      }
      if ((ui_screen == '\x1b') || (ui_screen == '\x1c')) {
        ui_return_screen = '\x1b';
      }
      else {
        ui_return_screen = '\0';
      }
      ui_set_ui_screen_4e10(0x12);
    }
    else {
      if ((ui_screen == '\x1b') || (cVar6 = ui_screen + -0x1c, cVar6 == '\0')) {
        cVar6 = '\x1b';
        ui_return_screen = '\x1b';
      }
      else {
        ui_return_screen = '\0';
      }
      ui_to_child_protect_is_active_4f40(cVar6);
      ser_param_tcoldpress_5002();
    }
  }
  if ((((bDATA00d6 == 1) && (ui_screen != '\x14')) && (ui_screen != '\x05')) &&
     (ui_screen + -0x1f != '\0')) {
    cVar6 = ui_bank1_ui_get_cfg_systemconfig5_4c34(ui_screen + -0x1f);
    if ('\x01' - cVar6 == '\0') {
      ui_to_child_protect_is_active_4f40();
      goto LAB_CODE_00318a;
    }
    ui_to_child_protect_is_active_4f40('\x01' - cVar6);
    if ((keys_current & 2) == 0) {
      ui_to_child_protect_is_active_4f40(0);
      key_cold_hold_lo = ui_to_eeprom_read_param_4f64(0xc);
      key_cold_hold_hi = 0;
    }
    else {
      ser_test_value_50a4();
      cVar6 = hot_dispense_allowed_get();
      if ((cVar6 == '\0') && (ui_menu_active == '\0')) {
        dispense_cold_cup(0);
      }
      else {
        ui_to_dispense_hot_request_4ebc();
      }
    }
  }
  if (bDATA00d6 != 4) {
    if (((((ui_screen == '\0') || (ui_screen == '\x01')) ||
         ((ui_screen == '\x02' ||
          (((ui_screen == '\x03' || (ui_screen == '\x1b')) || (ui_screen == '\x1c')))))) ||
        (ui_screen == '\x1d')) && (bDATA00d6 == 0x10)) {
      bVar7 = ui_bank1_ui_get_cfg_systemconfig5_4c34(0);
      if (bVar7 == 1) {
        bVar7 = ui_push_args_85_ui_set_ui_message_timer_4dc8();
        return bVar7;
      }
      DAT_DATA_00d5 = portion_cold_cup_start();
      if (DAT_DATA_00d5 < '\0') {
        return DAT_DATA_00d5 << 1 | bVar7 < 2;
      }
      if ((ui_screen == '\x1b') || (ui_screen == '\x1c')) {
        ui_return_screen = '\x1b';
      }
      else {
        ui_return_screen = '\0';
      }
      ui_set_ui_screen_4e10(8);
    }
    bVar7 = 0;
    if ((((cfg_systemconfig5 & 2) != 0) && (bVar7 = ui_screen - 7, bVar7 == 0)) &&
       (bVar7 = bDATA00d6 - 0x10, bVar7 == 0)) {
      bVar7 = ui_bank1_ui_get_cfg_systemconfig5_4c34(0);
      if (bVar7 == 1) {
        bVar7 = ui_push_args_85_ui_set_ui_message_timer_4dc8();
        return bVar7;
      }
      DAT_DATA_00d5 = portion_jug_start();
      if (DAT_DATA_00d5 < '\0') {
        return DAT_DATA_00d5 << 1 | bVar7 < 2;
      }
      if ((ui_screen == '\x1b') || (ui_screen == '\x1c')) {
        ui_return_screen = '\x1b';
      }
      else {
        ui_return_screen = '\0';
      }
      bVar7 = ui_set_ui_screen_4e10(0xe);
    }
    if (((bDATA00d6 & 0x40) != 0) && (bVar7 = 0, ui_menu_active != '\0')) {
      bVar7 = ui_leave_testing_mode(ui_menu_active);
    }
    return bVar7;
  }
  ser_test_value_50a4(0);
LAB_CODE_00318a:
  bVar7 = ui_push_args_85_ui_set_ui_message_timer_4dc8();
  return bVar7;
}

