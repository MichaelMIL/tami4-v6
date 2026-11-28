// address 0x00ec9e

/* WARNING: Removing unreachable block (CODE,0x00ecd6) */
/* WARNING: Removing unreachable block (CODE,0x00ece2) */
/* WARNING: Removing unreachable block (CODE,0x00ecea) */
/* WARNING: Removing unreachable block (CODE,0x00ecf2) */
/* task_fan_and_safety: UV lamp / filter presence switches, NEW/OLD screens, restart tasks */

byte fan_safety_presence_check(void)

{
  char cVar1;
  byte bVar2;
  
  if (((cfg_systemconfig4 & 0x20) != 0) && (bVar2 = PORTJ, (bVar2 & 1) != 0)) {
    presence_flags = presence_flags | 2;
    cVar1 = ui_get_menu_mode_1122();
    if ((cVar1 == '\0') || (cVar1 = ui_get_menu_mode_1122(), cVar1 == '\x04')) {
      uv_alarm_code = 0x82;
      ui_get_ui_screen_4ae6();
      screen_uv_lamp_removed();
    }
    loads_stop_and_restart();
  }
  bVar2 = 0;
  if ((presence_flags & 2) != 0) {
    if ((cfg_systemconfig4 & 0x20) != 0) {
      bVar2 = PORTJ;
      bVar2 = bVar2 & 1;
      if (bVar2 != 0) goto LAB_CODE_00ed2c;
    }
    cVar1 = ui_get_menu_mode_1122();
    if ((cVar1 == '\x03') || (bVar2 = ui_get_menu_mode_1122(), bVar2 == 0)) {
      presence_flags = presence_flags & 0xfd;
      uv_clear_alarm_and_counters();
      screen_uv_lamp_new_old();
      heating_start_task();
      bVar2 = cooling_start_task();
    }
  }
LAB_CODE_00ed2c:
  if (((presence_flags & 1) != 0) &&
     ((cVar1 = ui_get_menu_mode_1122(), cVar1 == '\x01' ||
      (bVar2 = ui_get_menu_mode_1122(), bVar2 == 0)))) {
    presence_flags = presence_flags & 0xfe;
    screen_filter_new_old();
    heating_start_task();
    bVar2 = cooling_start_task();
  }
  return bVar2;
}

