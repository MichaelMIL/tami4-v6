// address 0x00a05e

/* Hardware init, load SYSTEMCONFIG bytes, create Salvo tasks, run scheduler forever [v3.47 match
   graph 0.83] */

void main(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  byte unaff_C;
  
  main_init_flag = 0;
  tick_div_100ms = 0;
  tick_div_1s = 0;
  sec_div_10s = 0;
  DAT_DATA_0ee4 = 0;
  DAT_DATA_0ee5 = 0;
  DAT_DATA_0ee6 = 0;
  DAT_DATA_0ee7 = 0;
  DAT_DATA_0ee8 = 0;
  DAT_DATA_0ee9 = 0;
  sec_div_60s = 0;
  factory_jumper = 0;
  os_set_OScTcbP_9ad4();
  bVar1 = INTCON;
  INTCON = bVar1 & 0x3f;
  *(undefined1 *)in_FSR1 = 0;
  *(undefined1 *)((short)in_FSR1 + 1) = 0x9e;
  puVar2 = (undefined1 *)((short)in_FSR1 + 3);
  *(undefined1 *)((short)in_FSR1 + 2) = 0;
  OSCreateSem();
  *puVar2 = *puVar2;
  puVar2[-1] = puVar2[-1];
  puVar2[-2] = puVar2[-2];
  puVar2[-3] = 0;
  puVar2[-2] = 0xa2;
  puVar2[-1] = 0;
  OSCreateSem();
  *puVar2 = *puVar2;
  puVar2[-1] = puVar2[-1];
  puVar3 = puVar2 + -3;
  puVar2[-2] = puVar2[-2];
  hw_init_peripherals();
  standby_countdown = 0xff;
  sleep_countdown = 0xff;
  outputs_all_off();
  DAT_DATA_0ef1 = keypad_scan();
  DAT_DATA_0ef2 = 0;
  factory_jumper = DAT_DATA_0ef1 & 1;
  serial_init();
  param_init_at_boot();
  system_mode = 0;
  puVar4 = puVar3 + 1;
  *puVar3 = 0x23;
  cfg_sleep_delay = eeprom_read_param();
  *puVar4 = *puVar4;
  sleep_check_period = 10;
  puVar4[-1] = 0x25;
  cfg_systemconfig = eeprom_read_param();
  *puVar4 = *puVar4;
  puVar4[-1] = 0x2b;
  cfg_systemconfig2 = eeprom_read_param();
  *puVar4 = *puVar4;
  puVar4[-1] = 0x2c;
  cfg_systemconfig3 = eeprom_read_param();
  *puVar4 = *puVar4;
  puVar4[-1] = 0x3a;
  cfg_systemconfig4 = eeprom_read_param();
  *puVar4 = *puVar4;
  puVar4[-1] = 0x41;
  cfg_systemconfig5 = eeprom_read_param();
  *puVar4 = *puVar4;
  puVar4[-1] = 0x45;
  cfg_systemconfig6 = eeprom_read_param();
  *puVar4 = *puVar4;
  puVar4[-1] = 0x4b;
  DAT_DATA_0ee0 = eeprom_read_param();
  puVar5 = puVar4 + -1;
  *puVar4 = *puVar4;
  if ((cfg_systemconfig3 & 2) != 0) {
    DAT_DATA_02bb = '\x01';
    puVar4[-1] = 0;
    cfg_set_production_mode();
    puVar5 = puVar4 + -1;
    *puVar4 = *puVar4;
    factory_jumper = 1;
  }
  if (factory_jumper != 0) {
    cfg_systemconfig = cfg_systemconfig | 0xbf;
    cfg_systemconfig2 = 0x40;
    cfg_systemconfig3 = cfg_systemconfig3 & 0x46 | 0x44;
    cfg_systemconfig4 = 0xe7;
    DAT_DATA_0ee0 = DAT_DATA_0ee0 | 1;
  }
  sys_noop_a4da(factory_jumper);
  sys_noop_a4dc();
  sys_noop_a4de();
  stats_load();
  compressor_init();
  heater_init();
  alarm_init();
  inlet_valve_init();
  cold_valve_init();
  hot_valve_init();
  mod_set_r202_0_fca2();
  mod_set_r0ff_0_fc98();
  cooling_init();
  heating_init();
  dispense_init();
  uv_init();
  ui_init();
  fan_init();
  c18_tmp0 = beep_and_halt();
  serial_create_task(c18_tmp0 << 1 | unaff_C & 1);
  cooling_create_task();
  heating_create_task();
  dispense_create_task();
  uv_create_task();
  ui_create_task();
  fan_create_task();
  *puVar5 = 1;
  puVar5[1] = 0x86;
  puVar5[2] = 0;
  puVar5[3] = 0x4e;
  puVar6 = puVar5 + 5;
  puVar5[4] = 0x9e;
  c18_tmp0 = OSCreateTask();
  puVar7 = (undefined1 *)CONCAT11((char)((ushort)puVar6 >> 8),(char)puVar6 + -5);
  *puVar7 = 4;
  puVar7[1] = 0x8c;
  puVar7[2] = 0;
  puVar7[3] = 0xce;
  puVar7[4] = 0x9e;
  c18_tmp0 = OSCreateTask();
  if (DAT_DATA_02bb != '\0') {
    os_stop_task_tcb74(DAT_DATA_02bb);
    heating_stop_task();
    cooling_stop_task();
    os_stop_task_tcb7a();
    mod_to_param_write_b62c();
    os_stop_task_tcb92();
  }
  bVar1 = INTCON;
  INTCON = bVar1 | 0xc0;
  if ((cfg_systemconfig & 8) != 0) {
    uv_start_keep_cycle(0xc0);
  }
  do {
    bVar1 = INTCON;
    INTCON = bVar1 | 0xc0;
    clearWatchDogTimer();
    OSSched(0xc0);
  } while( true );
}

