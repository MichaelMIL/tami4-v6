// address 0x00b55a

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Priority 3 task: sequence cold/hot dispensing valves, inlet refill, hot dispense time limit
   [v3.47 match graph+similar 0.70] */

void task_dispense(void)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  byte bVar13;
  char cVar14;
  undefined1 uVar15;
  bool bVar16;
  bool bVar17;
  
  while( true ) {
    bVar13 = dispense_request;
    if (dispense_request == 0) {
      dispense_task_state = 1;
      puVar4 = (undefined1 *)((short)in_FSR1 + 1);
      *(undefined1 *)in_FSR1 = 0;
      dispense_delay_w();
      DAT_DATA_01b2 = 0x11;
      bVar13 = OS_Yield();
      in_FSR1 = (BADSPACEBASE *)puVar4;
    }
    bVar13 = system_get_mode(bVar13);
    bVar16 = bVar13 < 3;
    if (bVar13 != 2) break;
    dispense_request = 0;
  }
  bVar2 = dispense_request;
  if (((dispense_request & 4) != 0) && (bVar2 = dispense_request & 0xfb, (dispense_active & 1) != 0)
     ) {
    bVar1 = dispense_request & 0x10;
    dispense_request = bVar2;
    if (bVar1 == 0) {
      uVar15 = dispense_close_inlet_after(8);
      if (bVar13 == 2) {
LAB_CODE_00b59a:
        ui_set_ui_alarm_index_4894(uVar15);
      }
      else {
        bVar16 = 1 < portion_mode;
        uVar15 = 0;
        if (portion_mode == 2) goto LAB_CODE_00b59a;
      }
      dispense_delay(2);
      DAT_DATA_01b2 = 5;
      OS_Yield();
    }
    cold_valve_close();
    uv_start_keep_cycle();
    puVar5 = (undefined1 *)((short)in_FSR1 + 1);
    *(undefined1 *)in_FSR1 = 3;
    stat_counter_save();
    in_FSR1 = (BADSPACEBASE *)(puVar5 + -1);
    *puVar5 = *puVar5;
    dispense_active = dispense_active & 0xfe;
    bVar2 = dispense_request;
  }
  dispense_request = bVar2;
  bVar13 = dispense_request;
  if ((dispense_request & 8) != 0) {
    bVar13 = dispense_request & 0xf7;
    bVar16 = DAT_DATA_02b9 != '\0';
    cVar14 = DAT_DATA_02b9 + -1;
    if (cVar14 == '\0') {
      DAT_DATA_02b9 = '\0';
    }
    if ((dispense_active & 2) != 0) {
      bVar2 = dispense_request & 0x10;
      dispense_request = bVar13;
      if (bVar2 == 0) {
        uVar15 = dispense_close_inlet_after(0x21);
        if (cVar14 == '\0') {
LAB_CODE_00b5e6:
          ui_set_ui_alarm_index_4894(uVar15);
        }
        else {
          bVar16 = 1 < portion_mode;
          uVar15 = 0;
          if (portion_mode == 2) goto LAB_CODE_00b5e6;
        }
        dispense_delay(3);
        DAT_DATA_01b2 = 8;
        cVar14 = OS_Yield();
      }
      puVar6 = (undefined1 *)((short)in_FSR1 + 1);
      *(undefined1 *)in_FSR1 = 0;
      heating_dispense_heater_control(cVar14);
      puVar7 = puVar6 + -1;
      *puVar6 = *puVar6;
      hot_valve_close();
      puVar8 = puVar7 + 1;
      *puVar7 = 4;
      stat_counter_save();
      in_FSR1 = (BADSPACEBASE *)(puVar8 + -1);
      *puVar8 = *puVar8;
      dispense_active = dispense_active & 0xfd;
      bVar13 = dispense_request;
    }
  }
  dispense_request = bVar13;
  bVar13 = dispense_request & 0xef;
  if (((dispense_request & 1) == 0) ||
     (dispense_request = dispense_request & 0xee, bVar13 = dispense_request,
     (dispense_active & 1) != 0)) goto LAB_CODE_00b6f0;
  if ((dispense_active & 2) != 0) {
    dispense_request = dispense_request | 8;
  }
  cVar14 = uv_is_available();
  if (cVar14 == '\0') {
LAB_CODE_00b638:
    if ((cfg_systemconfig & 8) == 0) goto LAB_CODE_00b640;
  }
  else {
    bVar17 = uv_alarm_code < '\0';
    bVar13 = uv_alarm_code << 1 | bVar16;
    bVar16 = bVar17;
    if ((bVar17) || (cVar14 = uv_counter_check(bVar13), cVar14 != '\0')) goto LAB_CODE_00b638;
LAB_CODE_00b640:
    uv_start_keep_cycle();
    dispense_uv_wait_lo = -0x18;
    dispense_uv_wait_hi = 3;
    while (((uv_status & 1) != 0 && (cVar14 = uv_is_available(uv_status & 1), cVar14 != '\0'))) {
      c18_tmp0 = dispense_uv_wait_lo;
      c18_tmp1 = dispense_uv_wait_hi;
      cVar14 = dispense_uv_wait_lo + -1;
      bVar16 = dispense_uv_wait_hi != ~(dispense_uv_wait_lo != '\0');
      bVar13 = dispense_uv_wait_hi - ~(dispense_uv_wait_lo != '\0');
      bVar17 = dispense_uv_wait_hi == 0;
      bVar3 = dispense_uv_wait_lo == '\0';
      dispense_uv_wait_lo = cVar14;
      dispense_uv_wait_hi = bVar13;
      if (bVar17 && bVar3) break;
      dispense_task_state = 4;
      puVar9 = (undefined1 *)((short)in_FSR1 + 1);
      *(undefined1 *)in_FSR1 = 0;
      dispense_delay_w(1);
      DAT_DATA_01b2 = 2;
      OS_Yield();
      in_FSR1 = (BADSPACEBASE *)puVar9;
    }
    if (((((uv_status & 1) == 0) || (cVar14 = uv_is_available(uv_status & 1), cVar14 == '\0')) &&
        (bVar16 = (uv_alarm_code < '\0') < 2, uv_alarm_code >= '\0')) &&
       (cVar14 = uv_counter_check(), cVar14 == '\0')) {
      mod_to_dispense_read_param_afe2(7);
      cold_valve_open();
      bVar13 = LATH;
      if ((bVar13 & 1) == 0) {
        dispense_delay(5);
        DAT_DATA_01b2 = 3;
        OS_Yield();
        inlet_valve_open();
      }
      puVar10 = (undefined1 *)((short)in_FSR1 + 1);
      *(undefined1 *)in_FSR1 = 3;
      stat_counter_inc();
      in_FSR1 = (BADSPACEBASE *)(puVar10 + -1);
      *puVar10 = *puVar10;
      if (((dispense_active & 2) != 0) || ((dispense_active & 0x20) != 0)) {
        dispense_request = dispense_request | 0x10;
      }
      dispense_active = dispense_active | 1;
      bVar13 = dispense_request;
      goto LAB_CODE_00b6f0;
    }
  }
  portion_mode = 0;
  bVar13 = dispense_request;
LAB_CODE_00b6f0:
  dispense_request = bVar13;
  bVar13 = dispense_request & 2;
  if (bVar13 != 0) goto LAB_CODE_00b6fe;
  bVar13 = dispense_request & 0x20;
  uVar15 = 0;
  if (bVar13 != 0) goto LAB_CODE_00b6fe;
  goto LAB_CODE_00b78c;
LAB_CODE_00b6fe:
  if ((dispense_request & 2) != 0) {
    dispense_request = dispense_request & 0xfd;
  }
  if ((dispense_request & 0x20) == 0) {
    dispense_hot_sequence(bVar13);
    return;
  }
  DAT_DATA_02b9 = '\x01';
  dispense_request = dispense_request & 0xdf;
  bVar13 = dispense_request;
  if ((dispense_active & 2) != 0) goto LAB_CODE_00b6f0;
  if ((dispense_active & 1) != 0) {
    dispense_request = dispense_request | 4;
  }
  cVar14 = dispense_hot_block();
  if ((cVar14 == '\0') && (DAT_DATA_02b9 == '\0')) {
    cVar14 = heating_dispense_allow_check(0);
    if (cVar14 == '\0') {
      dispense_cold_cup();
      bVar13 = dispense_request;
      goto LAB_CODE_00b6f0;
    }
    heating_set_flag_bit4();
  }
  mod_to_dispense_read_param_afe2(0x20);
  hot_valve_open_check();
  bVar13 = LATH;
  if ((bVar13 & 1) == 0) {
    dispense_delay(6);
    DAT_DATA_01b2 = 6;
    OS_Yield();
    inlet_valve_open();
  }
  if (DAT_DATA_02b9 == '\0') {
    puVar11 = (undefined1 *)((short)in_FSR1 + 1);
    *(undefined1 *)in_FSR1 = 1;
    heating_dispense_heater_control();
    in_FSR1 = (BADSPACEBASE *)(puVar11 + -1);
    *puVar11 = *puVar11;
  }
  puVar12 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = 4;
  stat_counter_inc();
  *puVar12 = *puVar12;
  uVar15 = dispense_read_param(0x1f);
  if ((dispense_active & 1) != 0) {
    dispense_request = dispense_request | 0x10;
  }
  dispense_active = dispense_active | 2;
  hot_dispense_timer = uVar15;
LAB_CODE_00b78c:
  if ((dispense_active & 1) == 0) goto LAB_CODE_00b7a8;
  bVar13 = inlet_valve_fault << 1 | bVar16;
  bVar16 = true;
  if (inlet_valve_fault < '\0') {
LAB_CODE_00b79c:
    dispense_request = dispense_request | 4;
  }
  else {
    bVar16 = cold_valve_fault < '\0';
    bVar13 = cold_valve_fault << 1;
    if (bVar16) goto LAB_CODE_00b79c;
  }
  mod_to_compressor_load_maxon_ea3a(bVar13);
  uVar15 = uv_start_keep_cycle();
LAB_CODE_00b7a8:
  if ((dispense_active & 2) == 0) {
    task_dispense(uVar15);
    return;
  }
  bVar13 = inlet_valve_fault << 1 | bVar16;
  if ((inlet_valve_fault < '\0') || (bVar13 = hot_valve_fault << 1, hot_valve_fault < '\0')) {
    dispense_request = dispense_request | 8;
  }
  mod_to_heater_load_maxon_e838(bVar13);
  heating_restart_extra_hot_timer();
  task_dispense();
  return;
}

