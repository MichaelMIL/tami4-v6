// address 0x00b712

/* task_dispense: hot dispensing state machine (block check, heater control, inlet valve, timers) */

void dispense_hot_sequence(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  char cVar3;
  undefined1 uVar4;
  byte bVar5;
  bool bVar6;
  
  bVar6 = DAT_DATA_02b9 != '\0';
  cVar3 = DAT_DATA_02b9 + -1;
  if (cVar3 == '\0') {
    DAT_DATA_02b9 = '\0';
  }
  while ((dispense_active & 2) != 0) {
LAB_CODE_00b6f0:
    bVar5 = dispense_request & 2;
    if (bVar5 == 0) {
      bVar5 = dispense_request & 0x20;
      uVar4 = 0;
      if (bVar5 == 0) goto LAB_CODE_00b78c;
    }
    if ((dispense_request & 2) != 0) {
      dispense_request = dispense_request & 0xfd;
    }
    if ((dispense_request & 0x20) == 0) {
      dispense_hot_sequence(bVar5);
      return;
    }
    cVar3 = '\x01';
    DAT_DATA_02b9 = '\x01';
    dispense_request = dispense_request & 0xdf;
  }
  if ((dispense_active & 1) != 0) {
    dispense_request = dispense_request | 4;
  }
  cVar3 = dispense_hot_block(cVar3);
  if ((cVar3 == '\0') && (DAT_DATA_02b9 == '\0')) {
    cVar3 = heating_dispense_allow_check(0);
    if (cVar3 == '\0') {
      dispense_cold_cup();
      goto LAB_CODE_00b6f0;
    }
    heating_set_flag_bit4();
  }
  mod_to_dispense_read_param_afe2(0x20);
  hot_valve_open_check();
  bVar5 = LATH;
  if ((bVar5 & 1) == 0) {
    dispense_delay(6);
    DAT_DATA_01b2 = 6;
    OS_Yield();
    inlet_valve_open();
  }
  if (DAT_DATA_02b9 == '\0') {
    puVar1 = (undefined1 *)((short)in_FSR1 + 1);
    *(undefined1 *)in_FSR1 = 1;
    heating_dispense_heater_control();
    in_FSR1 = (BADSPACEBASE *)(puVar1 + -1);
    *puVar1 = *puVar1;
  }
  puVar2 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = 4;
  stat_counter_inc();
  *puVar2 = *puVar2;
  uVar4 = dispense_read_param(0x1f);
  if ((dispense_active & 1) != 0) {
    dispense_request = dispense_request | 0x10;
  }
  dispense_active = dispense_active | 2;
  hot_dispense_timer = uVar4;
LAB_CODE_00b78c:
  if ((dispense_active & 1) == 0) goto LAB_CODE_00b7a8;
  bVar5 = inlet_valve_fault << 1 | bVar6;
  bVar6 = true;
  if (inlet_valve_fault < '\0') {
LAB_CODE_00b79c:
    dispense_request = dispense_request | 4;
  }
  else {
    bVar6 = cold_valve_fault < '\0';
    bVar5 = cold_valve_fault << 1;
    if (bVar6) goto LAB_CODE_00b79c;
  }
  mod_to_compressor_load_maxon_ea3a(bVar5);
  uVar4 = uv_start_keep_cycle();
LAB_CODE_00b7a8:
  if ((dispense_active & 2) != 0) {
    bVar5 = inlet_valve_fault << 1 | bVar6;
    if ((inlet_valve_fault < '\0') || (bVar5 = hot_valve_fault << 1, hot_valve_fault < '\0')) {
      dispense_request = dispense_request | 8;
    }
    mod_to_heater_load_maxon_e838(bVar5);
    heating_restart_extra_hot_timer();
    task_dispense();
    return;
  }
  task_dispense(uVar4);
  return;
}

