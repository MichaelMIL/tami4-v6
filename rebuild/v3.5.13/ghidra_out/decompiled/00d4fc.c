// address 0x00d4fc

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Priority 4 task: cold tank thermostat driving the compressor, pull-down logging [v3.47 match
   graph+similar 0.83] */

void task_cooling(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  char cVar8;
  undefined1 uVar9;
  byte bVar10;
  bool bVar11;
  
  do {
    do {
      while( true ) {
        DAT_DATA_022e = cooling_read_param(1);
        *(undefined1 *)in_FSR1 = 0;
        puVar1 = (undefined1 *)((short)in_FSR1 + 2);
        *(undefined1 *)((short)in_FSR1 + 1) = DAT_DATA_022e;
        OSDelay();
        *puVar1 = *puVar1;
        in_FSR1 = (BADSPACEBASE *)(puVar1 + -2);
        puVar1[-1] = puVar1[-1];
        uDATA00b2 = 0xb;
        OS_Yield();
        bVar10 = 0;
        if ((cfg_systemconfig5 & 0x60) != 0x20) break;
LAB_CODE_00d5d2:
        compressor_stop(bVar10);
      }
      cold_temp_a = cold_temp_read_ch4();
      cold_temp_b = cold_temp_read_ch5();
      bVar10 = 0;
      if (cooling_fault == -0x73) goto LAB_CODE_00d5d2;
      bVar10 = 0;
      if (cooling_fault + 'q' == '\0') goto LAB_CODE_00d5d2;
      cVar8 = system_get_mode(cooling_fault + 'q');
      bVar10 = 0;
      if (cVar8 == '\x02') goto LAB_CODE_00d5d2;
      cVar8 = mod_return_0x01_fcaa();
    } while (cVar8 == '\0');
    if (cold_temp_a == 0xff) {
joined_c0x00d566:
      uVar9 = 0;
      if (cooling_fault != -0x73) {
        uVar9 = 0x8d;
        cooling_fault = -0x73;
      }
      compressor_stop(uVar9);
      uVar9 = 0x8d;
LAB_CODE_00d5ba:
      puVar2 = (undefined1 *)((short)in_FSR1 + 1);
      *(undefined1 *)in_FSR1 = uVar9;
      compressor_set_fault();
      goto LAB_CODE_00d720;
    }
    if (cold_temp_a == 0xfe) {
joined_c0x00d574:
      uVar9 = 0;
      if (cooling_fault != -0x71) {
        uVar9 = 0x8f;
        cooling_fault = -0x71;
      }
      compressor_stop(uVar9);
      uVar9 = 0x8f;
      goto LAB_CODE_00d5ba;
    }
    if (fault_code < '\0') {
joined_c0x00d582:
      bVar10 = cooling_fault << 1 | 1;
      if (-1 < cooling_fault) {
        cooling_fault = fault_code;
      }
      goto LAB_CODE_00d5d2;
    }
    local0 = cold_temp_b;
    if (cold_temp_b == 0xff) goto joined_c0x00d566;
    if (cold_temp_b == 0xfe) goto joined_c0x00d574;
    if (fault_code < '\0') goto joined_c0x00d582;
    cVar8 = system_get_r2bb(fault_code << 1 | 0xfd < cold_temp_b);
  } while (cVar8 != '\0');
  OS_Yield();
  *(byte *)in_FSR1 = cold_temp_b;
  pbVar3 = (byte *)((short)in_FSR1 + 2);
  *(byte *)((short)in_FSR1 + 1) = cold_temp_a;
  uv_check_cold_abnormal();
  *pbVar3 = *pbVar3;
  pbVar4 = pbVar3 + -2;
  pbVar3[-1] = pbVar3[-1];
  cVar8 = system_get_mode();
  if (cVar8 == '\x01') {
    uVar9 = 2;
  }
  else {
    uVar9 = 3;
  }
  local0 = cooling_read_param(uVar9);
  *pbVar4 = local0;
  if (((local0 ^ cold_temp_a) & 0x80) == 0) {
    task_cooling__d268();
    return;
  }
  if ((char)cold_temp_a < '\0') {
    *pbVar4 = local0;
    if (((local0 ^ cold_temp_b) & 0x80) == 0) {
      task_cooling__d27e();
      return;
    }
    bVar10 = cold_temp_b << 1 | 1;
    if ((char)cold_temp_b < '\0') goto LAB_CODE_00d660;
  }
  *pbVar4 = 1;
  if ((cold_temp_a & 0x80) == 0) {
    task_cooling__d294();
    return;
  }
  bVar10 = cold_temp_a << 1;
  if (-1 < (char)cold_temp_a) {
    *pbVar4 = 1;
    if ((cold_temp_b & 0x80) == 0) {
      task_cooling__d2aa();
      return;
    }
    bVar11 = (char)cold_temp_b < '\0';
    bVar10 = cold_temp_b << 1;
    if (!bVar11) {
      bVar10 = cooling_param_sum(4);
      if (((bVar10 ^ cold_temp_a) & 0x80) == 0) {
        task_cooling__d32e();
        return;
      }
      cVar8 = *pbVar4;
      if (cVar8 < '\0') {
        bVar10 = LATG;
        if ((bVar10 & 8) != 0) {
          task_cooling();
          return;
        }
        cVar8 = compressor_start(cVar8 << 1 | bVar11);
        if (cVar8 != -0x7d) {
          puVar6 = pbVar4 + 1;
          *pbVar4 = 0;
          cooling_set_demand();
          *puVar6 = *puVar6;
          if ((cooling_flags & 2) != 0) {
            cooling_flags = cooling_flags | 1;
            pulldown_start_temp = cold_temp_a;
            task_cooling();
            return;
          }
          task_cooling();
          return;
        }
      }
      else {
        bVar10 = cooling_param_sum(5);
        if (((bVar10 ^ cold_temp_b) & 0x80) == 0) {
          task_cooling__d36e();
          return;
        }
        if (-1 < (char)*pbVar4) {
          task_cooling();
          return;
        }
        bVar10 = LATG;
        if ((bVar10 & 8) != 0) {
          task_cooling();
          return;
        }
        cVar8 = compressor_start(*pbVar4 << 1 | cVar8 < '\0');
        if (cVar8 != -0x7d) {
          puVar7 = pbVar4 + 1;
          *pbVar4 = 0;
          cooling_set_demand();
          *puVar7 = *puVar7;
          if ((cooling_flags & 2) != 0) {
            cooling_flags = cooling_flags | 1;
            pulldown_start_temp = cold_temp_b;
            task_cooling();
            return;
          }
          task_cooling();
          return;
        }
      }
      puVar2 = pbVar4 + 1;
      *pbVar4 = 1;
      cooling_set_demand();
LAB_CODE_00d720:
      *puVar2 = *puVar2;
      task_cooling();
      return;
    }
  }
LAB_CODE_00d660:
  compressor_stop(bVar10);
  if ((cooling_flags & 2) == 0) {
    task_cooling(0);
    return;
  }
  if ((cooling_flags & 1) != 0) {
    *pbVar4 = local0;
    if (((local0 ^ cold_temp_a) & 0x80) != 0) {
      pulldown_end_temp = cold_temp_b;
      if ((char)cold_temp_a < '\0') {
        pulldown_end_temp = cold_temp_a;
      }
      stat_CG = pulldown_time_lo;
      DAT_DATA_0179 = pulldown_time_hi;
      DAT_DATA_017a = 0;
      DAT_DATA_017b = 0;
      pbVar5 = pbVar4 + 1;
      *pbVar4 = 10;
      stat_counter_save();
      *pbVar5 = *pbVar5;
      stat_CGT = pulldown_start_temp - pulldown_end_temp;
      pbVar5[-1] = 1;
      stat_byte_save();
      *pbVar5 = *pbVar5;
      cooling_reset_pulldown();
      task_cooling();
      return;
    }
    task_cooling__d2d6();
    return;
  }
  task_cooling(0);
  return;
}

