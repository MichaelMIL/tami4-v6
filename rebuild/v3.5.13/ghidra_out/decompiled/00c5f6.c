// address 0x00c5f6

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Sound buzzer (RB3) briefly then loop forever (watchdog reset) [v3.47 match graph 0.49] */

char beep_and_halt(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  byte unaff_C;
  bool bVar7;
  
  tick_hold_counter = 0;
  os_tick_suppress = 1;
  fault_code = '\0';
  bVar1 = INTCON;
  INTCON = bVar1 | 0xc0;
  puVar2 = &FramePointer10x0001;
  halt_epilogue(0xc0);
  *puVar2 = *puVar2;
  puVar2[-1] = 0xe8;
  puVar3 = puVar2 + 1;
  *puVar2 = 3;
  halt_lcd_delay_loop();
  *puVar3 = *puVar3;
  puVar4 = puVar3 + -2;
  puVar3[-1] = puVar3[-1];
  mod_param_tnormalcoldcutout_bfec();
  if (fault_code < '\0') {
    cooling_fault = fault_code;
  }
  cold_temp_read_ch4(fault_code << 1 | unaff_C & 1);
  bVar7 = fault_code < '\0';
  if (bVar7) {
    cooling_fault = fault_code;
  }
  if ((cfg_systemconfig & 3) != 0) {
    hot_temp_read_top();
    if (fault_code < '\0') {
      heating_fault = fault_code;
    }
    hot_temp_read_bottom(fault_code << 1 | bVar7);
    if (fault_code < '\0') {
      heating_fault = fault_code;
    }
  }
  bVar1 = INTCON;
  INTCON = bVar1 & 0x3f;
  os_tick_suppress = 0;
  if (-1 < cooling_fault) {
    if (-1 < heating_fault) {
      if (-1 < uv_alarm_code) {
        uVar6 = 0x80;
        goto LAB_CODE_00c67a;
      }
    }
  }
  uVar6 = 0xe7;
LAB_CODE_00c67a:
  puVar5 = puVar4 + 1;
  *puVar4 = uVar6;
  ui_halt_read_param_frag();
  *puVar5 = *puVar5;
  return fault_code;
}

