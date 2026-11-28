// address 0x0033f2

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* part of ui_update (@331e); Periodic screen/LED update from the UI task loop [v3.47 match reverse
   0.92] */

byte ui_update__3370(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  byte bVar3;
  
  ui_substate = 0;
  if (ui_screen == '\x01') {
LAB_CODE_00341a:
    if ((keys_current & 1) != 0) {
      if (key_cold_hold_hi == '\0' && key_cold_hold_lo == '\0') {
        key_cold_hold_lo = -1;
        key_cold_hold_hi = -1;
        if (ui_screen == '\x1b') {
LAB_CODE_00343a:
          ui_return_screen = '\x1b';
        }
        else {
          if (ui_screen == '\x1c') goto LAB_CODE_00343a;
          ui_return_screen = ui_screen;
        }
        ui_screen = '\x06';
        ui_countdown_100ms = 10;
        dispense_cold_request();
      }
    }
  }
  else {
    if (ui_screen == '\x1b') goto LAB_CODE_00341a;
    if (ui_screen == '\x1c') goto LAB_CODE_00341a;
    if (ui_screen == '\x1d') goto LAB_CODE_00341a;
    if (ui_screen == '\x02') goto LAB_CODE_00341a;
    if (ui_screen == '\x03') goto LAB_CODE_00341a;
  }
  if ((keys_current & 0x60) == 0x60) {
    if (ui_service_hold_counter != 0) {
      if (ui_service_hold_counter < 6) {
        if (ui_service_hold_counter == 1) {
          ui_service_hold_counter = 0;
          ui_return_screen = ui_screen;
          ui_to_clock_display_off_4e84(0);
          ui_screen_timeout = 0x3c;
          ui_to_menu_draw_13d8();
        }
        goto LAB_CODE_003484;
      }
    }
    ui_service_hold_counter = 5;
  }
LAB_CODE_003484:
  bVar3 = keys_current - 0x40;
  if ((keys_current - 0x40 == 0) && (bVar3 = ui_menu_active, ui_menu_active == 0)) {
    if (ui_service_hold_counter == 0) {
      bVar3 = 10;
      ui_service_hold_counter = 10;
    }
    else {
      bVar3 = ui_service_hold_counter - 1;
      if (bVar3 == 0) {
        puVar2 = (undefined1 *)((short)in_FSR1 + 1);
        *(undefined1 *)in_FSR1 = 1;
        bVar3 = ui_enter_testing_mode();
        *puVar2 = *puVar2;
      }
    }
  }
  if ((cfg_systemconfig3 & 0x40) == 0) {
    return bVar3;
  }
  if ((cfg_systemconfig5 & 8) == 0) {
    bVar3 = ui_update__3452(bVar3);
    return bVar3;
  }
  bVar3 = PORTH;
  if ((bVar3 & 2) == 0) {
    bVar3 = PORTH;
    PORTH = bVar3 & 0xef;
  }
  else {
    bVar3 = PORTH;
    PORTH = bVar3 | 0x10;
  }
  bVar3 = PORTH;
  if ((bVar3 & 4) != 0) {
    bVar1 = PORTH;
    PORTH = bVar1 | 0x40;
    return bVar3 & 4;
  }
  bVar3 = PORTH;
  PORTH = bVar3 & 0xbf;
  return 0;
}

