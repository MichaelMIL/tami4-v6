// address 0x00a322

/* Leave sleep/standby: mode 0, reload sleep delay from EEPROM [v3.47 match graph+similar 0.88] */

char system_wake(void)

{
  char cVar1;
  
  cfg_sleep_delay = cfg_read_param_w(0x23);
  sleep_check_period = 10;
  sleep_countdown = 0xff;
  cVar1 = system_get_mode();
  if (cVar1 == '\0') {
    return cVar1;
  }
  heating_flags = heating_flags | 8;
  system_mode = 0;
  return cVar1;
}

