// address 0x00b0f6

/* part of clock_minute_tick (@a588); Per minute: advance clock, daily counters, check wake-up
   timers 1 and 2 */

char clock_minute_tick__a5fc(void)

{
  char cVar1;
  char cVar2;
  
  if (clock_display_blocked == '\0') {
    clock_draw_text_style(0);
  }
  cVar1 = system_get_mode();
  cVar2 = '\0';
  if (cVar1 != '\0') {
    if ((cfg_systemconfig3 & 0x10) != 0) {
      cVar2 = mod_to_eeprom_read_raw_a94c(0x36);
      if (clock_hour == cVar2) {
        cVar2 = mod_to_eeprom_read_raw_a94c(0x37);
        if (clock_minute == cVar2) {
          system_wake(0);
          cVar2 = ui_to_heating_start_task_3470();
          return cVar2;
        }
      }
    }
    cVar2 = '\0';
    if ((cfg_systemconfig3 & 0x20) != 0) {
      cVar2 = mod_to_eeprom_read_raw_a94c(0x38);
      cVar2 = clock_hour - cVar2;
      if (cVar2 == '\0') {
        cVar2 = mod_to_eeprom_read_raw_a94c(0x39);
        cVar2 = clock_minute - cVar2;
        if (cVar2 == '\0') {
          system_wake(0);
          cVar2 = ui_to_heating_start_task_3470();
        }
      }
    }
  }
  return cVar2;
}

