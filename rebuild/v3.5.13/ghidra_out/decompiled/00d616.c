// address 0x00d616

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* part of task_cooling (@d174); Priority 4 task: cold tank thermostat driving the compressor,
   pull-down logging [v3.47 match graph+similar 0.91] */

void task_cooling__d268(void)

{
  bool bVar1;
  char cVar2;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  byte *pbVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  byte bVar7;
  char cVar8;
  bool bVar9;
  byte in_FramePointer1_00000000;
  
  bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x34) < in_FramePointer1_00000000 + 2;
  bVar9 = in_FramePointer1_00000000 < 0xfe || bVar1;
  if (in_FramePointer1_00000000 < 0xfe || bVar1) {
    if (((*(byte *)((ushort)unaff_BSR * 0x100 + 0x2d) ^ *(byte *)((ushort)unaff_BSR * 0x100 + 0x35))
        & 0x80) == 0) {
      task_cooling__d27e();
      return;
    }
    cVar8 = *(char *)((ushort)unaff_BSR * 0x100 + 0x35);
    bVar7 = cVar8 << 1 | bVar9;
    bVar9 = false;
    if (cVar8 < '\0') goto LAB_CODE_00d660;
  }
  if ((*(byte *)((ushort)unaff_BSR * 0x100 + 0x34) & 0x80) == 0) {
    task_cooling__d294();
    return;
  }
  cVar8 = *(char *)((ushort)unaff_BSR * 0x100 + 0x34);
  bVar7 = cVar8 << 1 | bVar9;
  if (-1 < cVar8) {
    if ((*(byte *)((ushort)unaff_BSR * 0x100 + 0x35) & 0x80) == 0) {
      task_cooling__d2aa();
      return;
    }
    cVar8 = *(char *)((ushort)unaff_BSR * 0x100 + 0x35);
    bVar7 = cVar8 << 1;
    if (cVar8 >= '\0') {
      bVar7 = cooling_param_sum(4);
      if (((bVar7 ^ *(byte *)((ushort)unaff_BSR * 0x100 + 0x34)) & 0x80) == 0) {
        task_cooling__d32e();
        return;
      }
      cVar2 = *(char *)in_FSR1;
      if (cVar2 < '\0') {
        bVar7 = LATG;
        if ((bVar7 & 8) != 0) {
          task_cooling();
          return;
        }
        cVar8 = compressor_start(cVar2 << 1 | cVar8 < '\0');
        if (cVar8 != -0x7d) {
          puVar4 = (undefined1 *)((short)in_FSR1 + 1);
          *(undefined1 *)in_FSR1 = 0;
          cooling_set_demand();
          *puVar4 = *puVar4;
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
        bVar7 = cooling_param_sum(5);
        if (((bVar7 ^ *(byte *)((ushort)unaff_BSR * 0x100 + 0x35)) & 0x80) == 0) {
          task_cooling__d36e();
          return;
        }
        if (-1 < *(char *)in_FSR1) {
          task_cooling();
          return;
        }
        bVar7 = LATG;
        if ((bVar7 & 8) != 0) {
          task_cooling();
          return;
        }
        cVar8 = compressor_start(*(char *)in_FSR1 << 1 | cVar2 < '\0');
        if (cVar8 != -0x7d) {
          puVar6 = (undefined1 *)((short)in_FSR1 + 1);
          *(undefined1 *)in_FSR1 = 0;
          cooling_set_demand();
          *puVar6 = *puVar6;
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
      puVar5 = (undefined1 *)((short)in_FSR1 + 1);
      *(undefined1 *)in_FSR1 = 1;
      cooling_set_demand();
      *puVar5 = *puVar5;
      task_cooling();
      return;
    }
  }
LAB_CODE_00d660:
  compressor_stop(bVar7);
  bVar7 = local0;
  if ((cooling_flags & 2) == 0) {
    task_cooling(0);
    return;
  }
  if ((cooling_flags & 1) != 0) {
    *(byte *)in_FSR1 = local0;
    if (((bVar7 ^ cold_temp_a) & 0x80) != 0) {
      pulldown_end_temp = cold_temp_b;
      if ((char)cold_temp_a < '\0') {
        pulldown_end_temp = cold_temp_a;
      }
      stat_CG = pulldown_time_lo;
      DAT_DATA_0179 = pulldown_time_hi;
      DAT_DATA_017a = 0;
      DAT_DATA_017b = 0;
      pbVar3 = (byte *)((short)in_FSR1 + 1);
      *(undefined1 *)in_FSR1 = 10;
      stat_counter_save();
      *pbVar3 = *pbVar3;
      stat_CGT = pulldown_start_temp - pulldown_end_temp;
      pbVar3[-1] = 1;
      stat_byte_save();
      *pbVar3 = *pbVar3;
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

