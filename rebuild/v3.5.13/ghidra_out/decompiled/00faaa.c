// address 0x00faaa

/* Inlet valve (RH0): close, update usage counters [v3.47 match graph 0.89] */

undefined1 inlet_valve_close(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  
  bVar1 = LATH;
  if ((bVar1 & 1) != 0) {
    bVar1 = LATH;
    LATH = bVar1 & 0xfe;
    bVar1 = LATH;
    LATH = bVar1 | 0x80;
    inlet_valve_open_flag = 0;
    puVar2 = &FramePointer10x0001;
    stat_counter_save();
    *puVar2 = *puVar2;
    puVar2[-1] = 0xf;
    stat_counter_save();
    *puVar2 = *puVar2;
  }
  return inlet_valve_fault;
}

