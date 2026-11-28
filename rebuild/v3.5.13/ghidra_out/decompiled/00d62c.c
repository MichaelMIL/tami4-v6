// address 0x00d62c

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* part of task_cooling (@d174); Priority 4 task: cold tank thermostat driving the compressor,
   pull-down logging */

void task_cooling__d27e(void)

{
  char cVar1;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  byte *pbVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  byte bVar6;
  char cVar7;
  byte in_FramePointer1_00000000;
  
  bVar6 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x35);
  cVar7 = (in_FramePointer1_00000000 - bVar6) + '\x02';
  if (0xfd < in_FramePointer1_00000000 && in_FramePointer1_00000000 + 2 <= bVar6) {
    if ((*(byte *)((ushort)unaff_BSR * 0x100 + 0x34) & 0x80) == 0) {
      task_cooling__d294();
      return;
    }
    cVar1 = *(char *)((ushort)unaff_BSR * 0x100 + 0x34);
    cVar7 = cVar1 << 1;
    if (-1 < cVar1) {
      if ((*(byte *)((ushort)unaff_BSR * 0x100 + 0x35) & 0x80) == 0) {
        task_cooling__d2aa();
        return;
      }
      cVar1 = *(char *)((ushort)unaff_BSR * 0x100 + 0x35);
      cVar7 = cVar1 << 1;
      if (cVar1 >= '\0') {
        bVar6 = cooling_param_sum(4);
        if (((bVar6 ^ *(byte *)((ushort)unaff_BSR * 0x100 + 0x34)) & 0x80) == 0) {
          task_cooling__d32e();
          return;
        }
        cVar7 = *(char *)in_FSR1;
        if (cVar7 < '\0') {
          bVar6 = LATG;
          if ((bVar6 & 8) != 0) {
            task_cooling();
            return;
          }
          cVar7 = compressor_start(cVar7 << 1 | cVar1 < '\0');
          if (cVar7 != -0x7d) {
            puVar3 = (undefined1 *)((short)in_FSR1 + 1);
            *(undefined1 *)in_FSR1 = 0;
            cooling_set_demand();
            *puVar3 = *puVar3;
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
          bVar6 = cooling_param_sum(5);
          if (((bVar6 ^ *(byte *)((ushort)unaff_BSR * 0x100 + 0x35)) & 0x80) == 0) {
            task_cooling__d36e();
            return;
          }
          if (-1 < *(char *)in_FSR1) {
            task_cooling();
            return;
          }
          bVar6 = LATG;
          if ((bVar6 & 8) != 0) {
            task_cooling();
            return;
          }
          cVar7 = compressor_start(*(char *)in_FSR1 << 1 | cVar7 < '\0');
          if (cVar7 != -0x7d) {
            puVar5 = (undefined1 *)((short)in_FSR1 + 1);
            *(undefined1 *)in_FSR1 = 0;
            cooling_set_demand();
            *puVar5 = *puVar5;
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
        puVar4 = (undefined1 *)((short)in_FSR1 + 1);
        *(undefined1 *)in_FSR1 = 1;
        cooling_set_demand();
        *puVar4 = *puVar4;
        task_cooling();
        return;
      }
    }
  }
  compressor_stop(cVar7);
  bVar6 = local0;
  if ((cooling_flags & 2) == 0) {
    task_cooling(0);
    return;
  }
  if ((cooling_flags & 1) != 0) {
    *(byte *)in_FSR1 = local0;
    if (((bVar6 ^ cold_temp_a) & 0x80) != 0) {
      pulldown_end_temp = cold_temp_b;
      if ((char)cold_temp_a < '\0') {
        pulldown_end_temp = cold_temp_a;
      }
      stat_CG = pulldown_time_lo;
      DAT_DATA_0179 = pulldown_time_hi;
      DAT_DATA_017a = 0;
      DAT_DATA_017b = 0;
      pbVar2 = (byte *)((short)in_FSR1 + 1);
      *(undefined1 *)in_FSR1 = 10;
      stat_counter_save();
      *pbVar2 = *pbVar2;
      stat_CGT = pulldown_start_temp - pulldown_end_temp;
      pbVar2[-1] = 1;
      stat_byte_save();
      *pbVar2 = *pbVar2;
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

