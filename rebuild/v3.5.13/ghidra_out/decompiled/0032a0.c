// address 0x0032a0

/* Handle released keys [v3.47 match graph+similar 0.88] */

byte ui_on_key_release(void)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  
  cVar1 = ui_get_menu_flag_033c();
  if ((cVar1 != '\0') && ((bDATA00d7 & 0x20) != 0)) {
    ui_do_reset_1534();
  }
  if ((ui_screen == '\v') && (cDATA00c0 != '\0')) {
    return -cDATA00c0;
  }
  if (ui_screen == '\x14') {
    return 0;
  }
  if (ui_screen == '\x1f') {
    return 0;
  }
  bVar3 = ui_screen - 0x11;
  if ((bVar3 == 0) && (bVar3 = bDATA00d7 & 2, bVar3 == 0)) {
    return 0;
  }
  if (((((bDATA00d7 & 1) != 0) && (bVar3 = ~key_cold_hold_lo, bVar3 == 0)) &&
      (bVar3 = ~key_cold_hold_hi, bVar3 == 0)) &&
     (((bVar3 = 0, ui_screen != '\r' && (bVar3 = 0, ui_screen != '\f')) &&
      (bVar3 = 0, ui_screen != '\x0f')))) {
    bVar3 = 0;
    if (ui_screen + -0xe != '\0') {
      bVar3 = dispense_stop_all(ui_screen + -0xe);
    }
  }
  if ((bDATA00d7 & 2) != 0) {
    cVar1 = hot_dispense_allowed_get(bVar3);
    if ((cVar1 == '\0') && (ui_menu_active == '\0')) {
      key_hot_hold_lo = '\0';
      key_hot_hold_hi = '\0';
    }
    if ((ui_screen == '\x11') || (ui_screen == '\x10')) {
      cVar1 = '\0';
      if ((cfg_systemconfig5 & 4) != 0) {
        cVar2 = ui_to_eeprom_read_param_4f64(0x42);
        cVar1 = -cVar2;
        if ((cVar2 != '\0') && (cVar1 = '\0', key_hot_hold_hi != '\0' || key_hot_hold_lo != '\0')) {
          key_hot_hold_lo = '\0';
          key_hot_hold_hi = '\0';
          dispense_hot_cup();
          bVar3 = ui_set_ui_screen_4e10(0x12);
          goto LAB_CODE_003370;
        }
      }
      bVar3 = dispense_stop_all(cVar1);
    }
    else if ((ui_screen == '\x15') || (bVar3 = ui_screen - 0x17, bVar3 == 0)) {
      bVar3 = 0x18;
      ui_screen = '\x18';
    }
  }
LAB_CODE_003370:
  if (((bDATA00d7 & 8) != 0) && ((ui_screen == '\x16' || (bVar3 = ui_screen - 0x17, bVar3 == 0)))) {
    bVar3 = 0x18;
    ui_screen = '\x18';
  }
  if ((((bDATA00d7 & 0x40) != 0) && (bVar3 = 0, ui_service_hold_counter != '\0')) &&
     (bVar3 = -ui_service_hold_counter, ui_service_hold_counter != '\0')) {
    ui_service_hold_counter = '\0';
  }
  return bVar3;
}

