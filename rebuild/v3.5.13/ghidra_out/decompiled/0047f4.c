// address 0x0047f4

/* Build the 32-bit error bitmap from the module fault variables (get_errors_bitmap, error list) */

void fault_collect_bitmap(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  BADSPACEBASE *in_FSR0;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar6;
  byte *pbVar8;
  byte *pbVar5;
  byte *pbVar7;
  byte *pbVar9;
  
  ui_frag_4c90();
  puVar1 = (undefined1 *)CONCAT11((char)((ushort)in_FSR1 >> 8),(char)in_FSR1 + '\x04');
  *(undefined1 *)in_FSR2 = 0;
  *(undefined1 *)((short)in_FSR2 + 1) = 0;
  *(undefined1 *)((short)in_FSR2 + 2) = 0;
  *(undefined1 *)((short)in_FSR2 + 3) = 0;
  *(undefined1 *)((short)in_FSR2 + 2) = *(undefined1 *)((short)in_FSR2 + 2);
  *(undefined1 *)((short)in_FSR2 + 1) = *(undefined1 *)((short)in_FSR2 + 1);
  if (cooling_fault == -0x76) {
    ui_fsr0_from_fsr2_pop2();
    pbVar2 = (byte *)((short)in_FSR0 + 1);
    *(byte *)in_FSR0 = *(byte *)in_FSR0 | 4;
  }
  else if (cooling_fault == -0x71) {
    ui_fsr0_from_fsr2();
    pbVar2 = (byte *)((short)in_FSR0 + 1);
    *(byte *)in_FSR0 = *(byte *)in_FSR0 | 1;
  }
  else {
    pbVar2 = (byte *)in_FSR0;
    if (cooling_fault == -0x73) {
      ui_fsr0_from_fsr2();
      pbVar2 = (byte *)((short)in_FSR0 + 1);
      *(byte *)in_FSR0 = *(byte *)in_FSR0 | 2;
    }
  }
  if (heating_fault == -0x6f) {
    ui_fsr0_from_fsr2_pop2();
    *pbVar2 = *pbVar2;
    pbVar3 = pbVar2 + 2;
    pbVar2[1] = pbVar2[1] | 4;
  }
  else if (heating_fault == -0x72) {
    ui_fsr0_from_fsr2();
    pbVar3 = pbVar2 + 1;
    *pbVar2 = *pbVar2 | 0x40;
  }
  else if (heating_fault == -0x76) {
    ui_fsr0_from_fsr2_pop2();
    pbVar3 = pbVar2 + 1;
    *pbVar2 = *pbVar2 | 8;
  }
  else if (heating_fault == -0x71) {
    ui_fsr0_from_fsr2();
    pbVar3 = pbVar2 + 1;
    *pbVar2 = *pbVar2 | 0x10;
  }
  else {
    pbVar3 = pbVar2;
    if (heating_fault == -0x73) {
      ui_fsr0_from_fsr2();
      pbVar3 = pbVar2 + 1;
      *pbVar2 = *pbVar2 | 0x20;
    }
  }
  if (uv_alarm_code == -0x70) {
    ui_fsr0_from_fsr2_pop2();
    *pbVar3 = *pbVar3;
    pbVar2 = pbVar3 + 2;
    pbVar3[1] = pbVar3[1] | 2;
  }
  else if (uv_alarm_code == -0x7e) {
    ui_fsr0_from_fsr2_pop2();
    pbVar2 = pbVar3 + 1;
    *pbVar3 = *pbVar3 | 0x10;
  }
  else if (((uv_alarm_code == -0x75) || (uv_alarm_code == -0x6d)) ||
          (pbVar2 = pbVar3, uv_alarm_code == -0x6c)) {
    ui_fsr0_from_fsr2();
    pbVar2 = pbVar3 + 1;
    *pbVar3 = *pbVar3 | 4;
  }
  pbVar3 = pbVar2;
  if (compressor_fault == -0x7c) {
    ui_fsr0_from_fsr2(0);
    pbVar3 = pbVar2 + 1;
    *pbVar2 = *pbVar2 | 8;
  }
  pbVar2 = pbVar3;
  if (heater_fault == -0x7c) {
    ui_fsr0_from_fsr2(0);
    pbVar2 = pbVar3 + 1;
    *pbVar3 = *pbVar3 | 0x80;
  }
  if (inlet_valve_fault == -0x7c) {
    ui_fsr0_from_fsr2(0);
    pbVar4 = pbVar2 + 1;
    pbVar5 = pbVar2 + 1;
    *pbVar2 = *pbVar2;
    pbVar2 = pbVar2 + 2;
    *pbVar5 = *pbVar4 | 4;
  }
  if (cold_valve_fault == -0x7c) {
    ui_fsr0_from_fsr2(0);
    pbVar6 = pbVar2 + 1;
    pbVar7 = pbVar2 + 1;
    *pbVar2 = *pbVar2;
    pbVar2 = pbVar2 + 2;
    *pbVar7 = *pbVar6 | 1;
  }
  if (hot_valve_fault == -0x7c) {
    ui_fsr0_from_fsr2(0);
    pbVar8 = pbVar2 + 1;
    pbVar9 = pbVar2 + 1;
    *pbVar2 = *pbVar2;
    pbVar2 = pbVar2 + 2;
    *pbVar9 = *pbVar8 | 2;
  }
  pbVar3 = pbVar2;
  if (device_sensor_fault == -0x71) {
    ui_fsr0_from_fsr2_pop2(0);
    pbVar3 = pbVar2 + 1;
    *pbVar2 = *pbVar2 | 0x20;
  }
  pbVar2 = pbVar3;
  if (device_sensor_fault == -0x73) {
    ui_fsr0_from_fsr2_pop2(0);
    pbVar2 = pbVar3 + 1;
    *pbVar3 = *pbVar3 | 0x40;
  }
  pbVar3 = pbVar2;
  if (dryer_sensor_fault == -0x71) {
    ui_fsr0_from_fsr2_pop2(0);
    pbVar3 = pbVar2 + 1;
    *pbVar2 = *pbVar2 | 0x80;
  }
  if (dryer_sensor_fault == -0x73) {
    ui_fsr0_from_fsr2_pop2(0);
    *pbVar3 = *pbVar3;
    pbVar3[1] = pbVar3[1] | 1;
  }
  math_res0 = *(undefined1 *)in_FSR2;
  math_res1 = *(undefined1 *)((short)in_FSR2 + 1);
  math_aarg_lo = *(undefined1 *)((short)in_FSR2 + 2);
  math_aarg_hi = *(undefined1 *)((short)in_FSR2 + 3);
  *(undefined1 *)((short)in_FSR2 + 2) = *(undefined1 *)((short)in_FSR2 + 2);
  *(undefined1 *)((short)in_FSR2 + 1) = *(undefined1 *)((short)in_FSR2 + 1);
  if ((byte)puVar1 < 4) {
    *(undefined1 *)((ushort)puVar1 & 0xff00) = *(undefined1 *)((ushort)puVar1 & 0xff00);
  }
  ui_c18_epilogue_4d6e((byte)puVar1 - 4);
  return;
}

