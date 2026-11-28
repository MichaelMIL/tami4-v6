// address 0x00b082

/* Per minute: advance clock, daily counters, check wake-up timers 1 and 2 */

char clock_minute_tick(void)

{
  byte bVar1;
  byte bVar2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar3;
  byte *pbVar4;
  char cVar5;
  char cVar6;
  
  bVar2 = 2;
  if (clock_minute < 0x3b) {
    clock_minute = clock_minute + 1;
  }
  else {
    clock_minute = '\0';
    cVar5 = clock_hour - 0x17;
    if (clock_hour < 0x17) {
      bVar1 = clock_hour + 1;
      clock_hour = bVar1;
    }
    else {
      clock_hour = 0;
      if (clock_day < 6) {
        clock_day = clock_day + 1;
      }
      else {
        clock_day = 0;
      }
      bVar2 = 0xe;
      if ((cfg_systemconfig & 8) != 0) {
        puVar3 = &FramePointer10x0001;
        stat_counter_inc();
        *puVar3 = *puVar3;
        puVar3[-1] = 0xd;
        stat_counter_save();
        in_FSR1 = (BADSPACEBASE *)(puVar3 + -1);
        *puVar3 = *puVar3;
      }
      pbVar4 = (byte *)((short)in_FSR1 + 1);
      *(undefined1 *)in_FSR1 = 0xe;
      stat_counter_inc();
      *pbVar4 = *pbVar4;
      pbVar4[-1] = 0xe;
      cVar5 = stat_counter_save();
      bVar1 = *pbVar4;
      *pbVar4 = bVar1;
    }
    mod_get_clock_pm_a99c(cVar5);
    if (bVar1 != 0) {
      if (*(byte *)((ushort)bVar2 * 0x100 + 0x8a) < 0xc) {
        *(undefined1 *)((ushort)bVar2 * 0x100 + 0x8c) = 0;
      }
      else {
        *(undefined1 *)((ushort)bVar2 * 0x100 + 0x8c) = 1;
      }
    }
  }
  cVar5 = *(char *)((ushort)bVar2 * 0x100 + 0x8e);
  if (cVar5 != '\0') {
    if ((cfg_systemconfig3 & 0x80) == 0) {
      cVar5 = clock_minute_tick__a5fc();
      return cVar5;
    }
    clock_draw(cVar5);
  }
  cVar6 = system_get_mode();
  cVar5 = '\0';
  if (cVar6 != '\0') {
    if ((((cfg_systemconfig3 & 0x10) != 0) &&
        (bVar2 = mod_to_eeprom_read_raw_a94c(0x36), clock_hour == bVar2)) &&
       (cVar5 = mod_to_eeprom_read_raw_a94c(0x37), clock_minute == cVar5)) {
      system_wake(0);
      cVar5 = ui_to_heating_start_task_3470();
      return cVar5;
    }
    cVar5 = '\0';
    if ((cfg_systemconfig3 & 0x20) != 0) {
      cVar5 = mod_to_eeprom_read_raw_a94c(0x38);
      cVar5 = clock_hour - cVar5;
      if (cVar5 == '\0') {
        cVar5 = mod_to_eeprom_read_raw_a94c(0x39);
        cVar5 = clock_minute - cVar5;
        if (cVar5 == '\0') {
          system_wake(0);
          cVar5 = ui_to_heating_start_task_3470();
        }
      }
    }
  }
  return cVar5;
}

