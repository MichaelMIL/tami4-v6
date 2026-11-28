// address 0x00fa68

/* Cold water valve: per-second usage counter update while open [v3.47 match graph 0.58] */

void cold_valve_count_usage(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  
  bVar1 = PORTJ;
  if ((bVar1 & 2) == 0) {
    if ((cfg_systemconfig & 8) != 0) {
      puVar2 = &FramePointer10x0001;
      stat_counter_inc();
      *puVar2 = *puVar2;
    }
  }
  return;
}

