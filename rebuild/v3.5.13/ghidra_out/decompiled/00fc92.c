// address 0x00fc92

/* Hot water valve (RH1): close, update usage counters [v3.47 match graph+similar 0.83] */

undefined1 hot_valve_close(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  
  bVar1 = LATH;
  if ((bVar1 & 2) != 0) {
    bVar1 = LATH;
    LATH = bVar1 & 0xfd;
    hot_valve_open_flag = 0;
    puVar2 = &FramePointer10x0001;
    stat_counter_save();
    *puVar2 = *puVar2;
  }
  return hot_valve_fault;
}

