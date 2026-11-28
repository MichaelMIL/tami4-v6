// address 0x00d6d2

/* part of task_cooling (@d174); Priority 4 task: cold tank thermostat driving the compressor,
   pull-down logging [v3.47 match graph+similar 0.85] */

void task_cooling__d32e(void)

{
  byte bVar1;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char cVar5;
  byte bVar6;
  byte in_FramePointer1_00000000;
  
  bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x34);
  if (in_FramePointer1_00000000 <= bVar1) {
    bVar6 = LATG;
    if ((bVar6 & 8) != 0) {
      task_cooling();
      return;
    }
    cVar5 = compressor_start(bVar1 - in_FramePointer1_00000000);
    if (cVar5 != -0x7d) {
      puVar2 = (undefined1 *)((short)in_FSR1 + 1);
      *(undefined1 *)in_FSR1 = 0;
      cooling_set_demand();
      *puVar2 = *puVar2;
      if ((cooling_flags & 2) == 0) {
        task_cooling();
        return;
      }
      cooling_flags = cooling_flags | 1;
      pulldown_start_temp = cold_temp_a;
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
    cVar5 = compressor_start(*(char *)in_FSR1 << 1 | in_FramePointer1_00000000 <= bVar1);
    if (cVar5 != -0x7d) {
      puVar4 = (undefined1 *)((short)in_FSR1 + 1);
      *(undefined1 *)in_FSR1 = 0;
      cooling_set_demand();
      *puVar4 = *puVar4;
      if ((cooling_flags & 2) == 0) {
        task_cooling();
        return;
      }
      cooling_flags = cooling_flags | 1;
      pulldown_start_temp = cold_temp_b;
      task_cooling();
      return;
    }
  }
  puVar3 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = 1;
  cooling_set_demand();
  *puVar3 = *puVar3;
  task_cooling();
  return;
}

