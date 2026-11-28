// address 0x00a2f0

/* Enter sleep mode (mode 1), reload sleep timers [v3.47 match reverse 0.93] */

char system_enter_sleep(char param_1)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  char cVar2;
  
  if ((cfg_systemconfig6 & 1) != 0) {
    return param_1;
  }
  cVar2 = system_get_mode();
  if (cVar2 != '\0') {
    return cVar2;
  }
  system_mode = 1;
  sleep_check_period = 0x3c;
  cfg_sleep_delay = 0xff;
  puVar1 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = 0x31;
  cVar2 = eeprom_read_raw();
  *puVar1 = *puVar1;
  sleep_countdown = cVar2;
  if (cVar2 == '\0') {
    sleep_countdown = -1;
  }
  cVar2 = ui_set_ui_screen_3496(cVar2);
  return cVar2;
}

