// address 0x003398

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Periodic screen/LED update from the UI task loop [v3.47 match reverse 0.95] */

byte ui_update(void)

{
  byte bVar1;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  byte bVar3;
  char cVar4;
  byte unaff_Z;
  
  bVar3 = ui_get_ui_screen_4ee4();
  if ((unaff_Z & 1) == 0) {
    if (*(char *)((ushort)unaff_BSR * 0x100 + 0xb3) == '\x1f') {
      return 0;
    }
    if (((keys_current == 0) || (ui_wake_pending != '\0')) ||
       (cVar4 = system_get_mode(0), cVar4 != '\x02')) {
      if (((keys_current & 0xe) != 0) && (ui_wake_pending == '\0')) {
        system_wake(0);
        if ((keys_current & 4) == 0) {
          bVar3 = ui_update__3370();
          return bVar3;
        }
        ui_substate = 1;
      }
    }
    else {
      ui_return_screen = ui_screen;
      ui_to_clock_display_off_4e84();
      ui_screen_timeout = 0x3c;
      screen_exit_power_down();
    }
    if ((((ui_screen == '\x01') || (ui_screen == '\x1b')) ||
        ((ui_screen == '\x1c' ||
         (((ui_screen == '\x1d' || (ui_screen == '\x02')) || (ui_screen == '\x03')))))) &&
       (((keys_current & 1) != 0 && (key_cold_hold_hi == '\0' && key_cold_hold_lo == '\0')))) {
      key_cold_hold_lo = -1;
      key_cold_hold_hi = -1;
      if ((ui_screen == '\x1b') || (ui_screen == '\x1c')) {
        ui_return_screen = '\x1b';
      }
      else {
        ui_return_screen = ui_screen;
      }
      ui_screen = '\x06';
      ui_countdown_100ms = 10;
      dispense_cold_request();
    }
    if ((keys_current & 0x60) == 0x60) {
      if ((ui_service_hold_counter == 0) || (5 < ui_service_hold_counter)) {
        ui_service_hold_counter = 5;
      }
      else if (ui_service_hold_counter == 1) {
        ui_service_hold_counter = 0;
        ui_return_screen = ui_screen;
        ui_to_clock_display_off_4e84(0);
        ui_screen_timeout = 0x3c;
        ui_to_menu_draw_13d8();
      }
    }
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
    if ((cfg_systemconfig3 & 0x40) != 0) {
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
      if ((bVar3 & 4) == 0) {
        bVar3 = PORTH;
        PORTH = bVar3 & 0xbf;
        return 0;
      }
      bVar1 = PORTH;
      PORTH = bVar1 | 0x40;
      return bVar3 & 4;
    }
  }
  return bVar3;
}

