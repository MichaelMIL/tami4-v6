// address 0x009f46

/* part of task_second (@b104); Priority 4 task: once-per-second jobs, plus every 10 s and every 60
   s jobs [v3.47 match graph+similar 0.84] */

void task_second__b174(void)

{
  byte unaff_BSR;
  undefined1 *puVar1;
  BADSPACEBASE *in_FSR1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  byte in_FramePointer1_00000000;
  
  bVar2 = *(byte *)((ushort)unaff_BSR * 0x100 + 0xed);
  bVar4 = in_FramePointer1_00000000 < 0xfe || bVar2 < in_FramePointer1_00000000 + 2;
  cVar3 = (in_FramePointer1_00000000 - bVar2) + '\x02';
  while( true ) {
    if (bVar4) {
      cVar3 = *(char *)((ushort)unaff_BSR * 0x100 + 0xed);
      if (cVar3 == '\0') {
        system_enter_standby(0);
        cVar3 = OS_Yield();
      }
    }
    else {
      *(char *)((ushort)unaff_BSR * 0x100 + 0xed) = *(char *)((ushort)unaff_BSR * 0x100 + 0xed) + -1
      ;
    }
    fan_second_tick(cVar3);
    OS_Yield();
    bVar4 = 0xfe < DAT_DATA_0ee7;
    DAT_DATA_0ee7 = DAT_DATA_0ee7 + 1;
    DAT_DATA_0ee8 = DAT_DATA_0ee8 + bVar4;
    if ((DAT_DATA_0ee7 == 10) && (DAT_DATA_0ee8 == '\0')) {
      heating_timers_10s(0);
      OS_Yield();
      compressor_offdelay_10s_tick();
      OS_Yield();
      inlet_valve_timeout_tick();
      cold_valve_timeout_tick();
      hot_valve_timeout_tick();
      OS_Yield();
      ui_10s_tick();
      OS_Yield();
      DAT_DATA_0ee7 = 0;
      DAT_DATA_0ee8 = '\0';
    }
    bVar4 = 0xfe < DAT_DATA_0ee9;
    DAT_DATA_0ee9 = DAT_DATA_0ee9 + 1;
    sec_div_60s = sec_div_60s + bVar4;
    cVar3 = sec_div_60s - ~(0x3b < DAT_DATA_0ee9);
    puVar1 = (undefined1 *)in_FSR1;
    if (sec_div_60s != ~(0x3b < DAT_DATA_0ee9)) break;
    while( true ) {
      in_FSR1 = (BADSPACEBASE *)(puVar1 + 1);
      *puVar1 = 0xa2;
      os_wait_sem_helper(0);
      if (cVar3 == '\0') break;
      OS_Yield();
      puVar1 = (undefined1 *)in_FSR1;
    }
    inlet_valve_second_tick();
    OS_Yield();
    inlet_valve_count_usage();
    OS_Yield();
    hot_valve_count_usage();
    OS_Yield();
    cold_valve_count_usage();
    OS_Yield();
    heating_minute_tick();
    OS_Yield();
    cooling_pulldown_tick();
    OS_Yield();
    heater_second_tick_counters();
    OS_Yield();
    heater_second_tick();
    OS_Yield();
    ui_second_tick();
    OS_Yield();
    uv_second_tick();
    OS_Yield();
    serial_second_tick();
    OS_Yield();
    unaff_BSR = 0xe;
    *(undefined1 *)in_FSR1 = 0;
    if ((standby_countdown & 0x80) == 0) {
      task_second__b174();
      return;
    }
    bVar4 = (char)standby_countdown < '\0';
    cVar3 = standby_countdown << 1;
  }
  DAT_DATA_0ee9 = 0;
  sec_div_60s = 0;
  clock_minute_tick(cVar3);
  OS_Yield();
  heating_minute_tick_ac7a();
  OS_Yield();
  compressor_minute_tick();
  OS_Yield();
  heater_maxon_minute_tick();
  OS_Yield();
  uv_minute_tick();
  OS_Yield();
  cooling_idle_minute_tick();
  OS_Yield();
  bVar2 = cfg_application();
  bVar4 = bVar2 < 4;
  if (bVar2 != 3) {
    cVar3 = cfg_application();
    if (cVar3 != '\0') {
      if ((cfg_systemconfig2 & 1) != 0) {
        bVar4 = 0x83 < heater_fault;
        if (heater_fault != 0x84) {
          *(undefined1 *)in_FSR1 = 0;
          if ((cfg_sleep_delay & 0x80) == 0) {
            system_sleep_countdown_tick();
            return;
          }
          if ((char)cfg_sleep_delay < '\0') {
            bVar4 = true;
            if (cfg_sleep_delay == 0) {
              system_enter_sleep(0);
            }
          }
          else {
            bVar4 = sleep_check_period != '\0';
            sleep_check_period = sleep_check_period + -1;
            if (sleep_check_period == '\0') {
              bVar4 = cfg_sleep_delay != 0;
              cfg_sleep_delay = cfg_sleep_delay - 1;
              sleep_check_period = '\n';
            }
          }
        }
      }
    }
  }
  *(undefined1 *)in_FSR1 = 0;
  if ((sleep_countdown & 0x80) == 0) {
    task_second__b236();
    return;
  }
  if ((char)sleep_countdown < '\0') {
    if (sleep_countdown != 0) {
      task_second();
      return;
    }
    system_enter_standby(0);
    task_second();
    return;
  }
  sleep_check_period = sleep_check_period + -1;
  if (sleep_check_period != '\0') {
    task_second(sleep_countdown << 1 | bVar4);
    return;
  }
  sleep_countdown = sleep_countdown - 1;
  sleep_check_period = 0x3c;
  task_second();
  return;
}

