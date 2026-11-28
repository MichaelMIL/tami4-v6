// address 0x00fcaa

/* Inlet valve: per-second usage counter update while open [v3.47 match graph 0.45] */

undefined1 inlet_valve_count_usage(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  undefined1 uVar3;
  
  bVar1 = LATH;
  uVar3 = 0;
  if ((bVar1 & 1) != 0) {
    bVar1 = LATH;
    uVar3 = 0;
    if ((bVar1 & 2) != 0) {
      puVar2 = &FramePointer10x0001;
      uVar3 = stat_counter_inc(bVar1 & 2);
      *puVar2 = *puVar2;
    }
  }
  return uVar3;
}

