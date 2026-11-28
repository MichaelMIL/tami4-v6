// address 0x00d684

/* part of task_cooling (@d174); Priority 4 task: cold tank thermostat driving the compressor,
   pull-down logging [v3.47 match graph+similar 0.93] */

void task_cooling__d2d6(void)

{
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 uVar2;
  byte in_FramePointer1_00000000;
  
  if (in_FramePointer1_00000000 < 0xfe ||
      *(byte *)((ushort)unaff_BSR * 0x100 + 0x34) < in_FramePointer1_00000000 + 2) {
    uVar2 = *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0x34);
  }
  else {
    uVar2 = *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0x35);
  }
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0x3b) = uVar2;
  stat_CG = pulldown_time_lo;
  DAT_DATA_0179 = pulldown_time_hi;
  DAT_DATA_017a = 0;
  DAT_DATA_017b = 0;
  puVar1 = &FramePointer10x0001;
  stat_counter_save();
  *puVar1 = *puVar1;
  stat_CGT = pulldown_start_temp - pulldown_end_temp;
  puVar1[-1] = 1;
  stat_byte_save();
  *puVar1 = *puVar1;
  cooling_reset_pulldown();
  task_cooling();
  return;
}

