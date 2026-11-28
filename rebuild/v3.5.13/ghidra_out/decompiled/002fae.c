// address 0x002fae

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
/* WARNING: Removing unreachable block (CODE,0x0030c4) */
/* WARNING: Removing unreachable block (CODE,0x0030f4) */
/* WARNING: Removing unreachable block (CODE,0x003130) */
/* WARNING: Removing unreachable block (CODE,0x003138) */
/* WARNING: Removing unreachable block (CODE,0x003148) */
/* WARNING: Removing unreachable block (CODE,0x00314a) */
/* WARNING: Removing unreachable block (CODE,0x003156) */
/* WARNING: Removing unreachable block (CODE,0x003162) */
/* part of ui_on_key_press (@2d86); Handle newly pressed keys: fault clearing, menu entry, cup/jug
   dispensing [v3.47 match graph+similar 0.61] */

byte ui_on_key_press__2f4c(void)

{
  byte unaff_BSR;
  char cVar1;
  byte bVar2;
  
  cVar1 = *(char *)((ushort)unaff_BSR * 0x100 + 0xd6) + -0x40;
  if (cVar1 == '\0') {
    cVar1 = menu_key_back();
    if (cVar1 == '\0') {
      ui_select_home_screen();
    }
  }
  else {
    menu_key_other(cVar1);
  }
  ui_screen_timeout = 0x3c;
  if (((((ui_screen == '\0') || (ui_screen == '\x01')) || (ui_screen == '\x1b')) ||
      ((ui_screen == '\x1c' || (ui_screen == '\x1d')))) && ((bDATA00d6 & 2) != 0)) {
    ser_test_value_50a4(bDATA00d6 & 2);
    if ((ui_screen == '\x1b') || (cVar1 = ui_screen + -0x1c, cVar1 == '\0')) {
      cVar1 = '\x1b';
      ui_return_screen = 0x1b;
    }
    else {
      ui_return_screen = 0;
    }
    ui_to_child_protect_is_active_4f40(cVar1);
    ui_to_dispense_hot_request_4ebc();
    if ((cfg_systemconfig5 & 4) != 0) {
      key_hot_hold_lo = ui_to_eeprom_read_param_4f64(0x44);
      key_hot_hold_hi = 0;
    }
  }
  if (((((ui_screen == '\0') || (ui_screen == '\x01')) || (ui_screen == '\x02')) ||
      (((ui_screen == '\x03' || (ui_screen == '\x1b')) ||
       ((ui_screen == '\x1c' || (ui_screen == '\x1d')))))) && ((bDATA00d6 & 8) != 0)) {
    ser_test_value_50a4(bDATA00d6 & 8);
    cVar1 = ui_get_cfg_systemconfig5_4f8a();
    if (cVar1 == '\x01') {
      bVar2 = ui_push_args_85_ui_set_ui_message_timer_4dc8();
      return bVar2;
    }
    cVar1 = ui_get_cfg_systemconfig5_4f8a();
    if (cVar1 == '\x03') {
      DAT_DATA_00d5 = dispense_hot_cup();
      if (DAT_DATA_00d5 < '\0') {
        return DAT_DATA_00d5 << 1 | 1;
      }
      if ((ui_screen == '\x1b') || (ui_screen == '\x1c')) {
        ui_return_screen = 0x1b;
      }
      else {
        ui_return_screen = 0;
      }
      ui_set_ui_screen_4e10(0x12);
    }
    else {
      if ((ui_screen == '\x1b') || (cVar1 = ui_screen + -0x1c, cVar1 == '\0')) {
        cVar1 = '\x1b';
        ui_return_screen = 0x1b;
      }
      else {
        ui_return_screen = 0;
      }
      ui_to_child_protect_is_active_4f40(cVar1);
      ser_param_tcoldpress_5002();
    }
  }
  if ((((bDATA00d6 == 1) && (ui_screen != '\x14')) && (ui_screen != '\x05')) &&
     (ui_screen + -0x1f != '\0')) {
    cVar1 = ui_bank1_ui_get_cfg_systemconfig5_4c34(ui_screen + -0x1f);
    if ('\x01' - cVar1 == '\0') {
      ui_to_child_protect_is_active_4f40();
      goto LAB_CODE_00318a;
    }
    ui_to_child_protect_is_active_4f40('\x01' - cVar1);
    if ((keys_current & 2) == 0) {
      ui_to_child_protect_is_active_4f40(0);
      key_cold_hold_lo = ui_to_eeprom_read_param_4f64(0xc);
      key_cold_hold_hi = 0;
    }
    else {
      ser_test_value_50a4();
      cVar1 = hot_dispense_allowed_get();
      if ((cVar1 == '\0') && (ui_menu_active == '\0')) {
        dispense_cold_cup(0);
      }
      else {
        ui_to_dispense_hot_request_4ebc();
      }
    }
  }
  if (bDATA00d6 != 4) {
    if ((((ui_screen == '\0') || (ui_screen == '\x01')) ||
        ((ui_screen == '\x02' ||
         ((((ui_screen == '\x03' || (ui_screen == '\x1b')) || (ui_screen == '\x1c')) ||
          (ui_screen == '\x1d')))))) && (bDATA00d6 == 0x10)) {
      bVar2 = ui_bank1_ui_get_cfg_systemconfig5_4c34(0);
      if (bVar2 == 1) {
        bVar2 = ui_push_args_85_ui_set_ui_message_timer_4dc8();
        return bVar2;
      }
      DAT_DATA_00d5 = portion_cold_cup_start();
      if (DAT_DATA_00d5 < '\0') {
        return DAT_DATA_00d5 << 1 | bVar2 < 2;
      }
      if ((ui_screen == '\x1b') || (ui_screen == '\x1c')) {
        ui_return_screen = 0x1b;
      }
      else {
        ui_return_screen = 0;
      }
      ui_set_ui_screen_4e10(8);
    }
    bVar2 = 0;
    if ((((cfg_systemconfig5 & 2) != 0) && (bVar2 = ui_screen - 7, bVar2 == 0)) &&
       (bVar2 = bDATA00d6 - 0x10, bVar2 == 0)) {
      bVar2 = ui_bank1_ui_get_cfg_systemconfig5_4c34(0);
      if (bVar2 == 1) {
        bVar2 = ui_push_args_85_ui_set_ui_message_timer_4dc8();
        return bVar2;
      }
      DAT_DATA_00d5 = portion_jug_start();
      if (DAT_DATA_00d5 < '\0') {
        return DAT_DATA_00d5 << 1 | bVar2 < 2;
      }
      if ((ui_screen == '\x1b') || (ui_screen == '\x1c')) {
        ui_return_screen = 0x1b;
      }
      else {
        ui_return_screen = 0;
      }
      bVar2 = ui_set_ui_screen_4e10(0xe);
    }
    if (((bDATA00d6 & 0x40) != 0) && (bVar2 = 0, ui_menu_active != '\0')) {
      bVar2 = ui_leave_testing_mode(ui_menu_active);
    }
    return bVar2;
  }
  ser_test_value_50a4(0);
LAB_CODE_00318a:
  bVar2 = ui_push_args_85_ui_set_ui_message_timer_4dc8();
  return bVar2;
}

