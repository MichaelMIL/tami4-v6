// address 0x00314e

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
/* Key press: cold / hot / jug dispense keys (hold counters, child lock, heating state) */

byte ui_on_key_press_dispense(void)

{
  byte unaff_BSR;
  byte bVar1;
  byte in_FramePointer1_00000000;
  
  bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x6f);
  if (in_FramePointer1_00000000 < 0xfe || bVar1 < in_FramePointer1_00000000 + 2) {
    bVar1 = dispense_cold_cup();
    bDATA00d6 = bDATA00d6 & 0xf6;
    return bVar1;
  }
  ser_param_tcoldpress_5002((in_FramePointer1_00000000 - bVar1) + '\x02');
  if (bDATA00d6 == 4) {
    ser_test_value_50a4(0);
    bVar1 = ui_push_args_85_ui_set_ui_message_timer_4dc8();
    return bVar1;
  }
  if ((((((ui_screen == '\0') || (ui_screen == '\x01')) || (ui_screen == '\x02')) ||
       ((ui_screen == '\x03' || (ui_screen == '\x1b')))) ||
      ((ui_screen == '\x1c' || (ui_screen == '\x1d')))) && (bDATA00d6 == 0x10)) {
    bVar1 = ui_bank1_ui_get_cfg_systemconfig5_4c34(0);
    if (bVar1 == 1) {
      bVar1 = ui_push_args_85_ui_set_ui_message_timer_4dc8();
      return bVar1;
    }
    DAT_DATA_00d5 = portion_cold_cup_start();
    if (DAT_DATA_00d5 < '\0') {
      return DAT_DATA_00d5 << 1 | bVar1 < 2;
    }
    if ((ui_screen == '\x1b') || (ui_screen == '\x1c')) {
      ui_return_screen = 0x1b;
    }
    else {
      ui_return_screen = 0;
    }
    ui_set_ui_screen_4e10(8);
  }
  bVar1 = 0;
  if ((((cfg_systemconfig5 & 2) != 0) && (bVar1 = ui_screen - 7, bVar1 == 0)) &&
     (bVar1 = bDATA00d6 - 0x10, bVar1 == 0)) {
    bVar1 = ui_bank1_ui_get_cfg_systemconfig5_4c34(0);
    if (bVar1 == 1) {
      bVar1 = ui_push_args_85_ui_set_ui_message_timer_4dc8();
      return bVar1;
    }
    DAT_DATA_00d5 = portion_jug_start();
    if (DAT_DATA_00d5 < '\0') {
      return DAT_DATA_00d5 << 1 | bVar1 < 2;
    }
    if ((ui_screen == '\x1b') || (ui_screen == '\x1c')) {
      ui_return_screen = 0x1b;
    }
    else {
      ui_return_screen = 0;
    }
    bVar1 = ui_set_ui_screen_4e10(0xe);
  }
  if (((bDATA00d6 & 0x40) != 0) && (bVar1 = 0, ui_menu_active != '\0')) {
    bVar1 = ui_leave_testing_mode(ui_menu_active);
  }
  return bVar1;
}

