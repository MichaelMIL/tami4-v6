// address 0x00fad4

/* Per second: inlet valve statistics counter while the valve is open */

void inlet_valve_second_tick(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  
  bVar1 = LATH;
  if ((bVar1 & 1) != 0) {
    puVar2 = &FramePointer10x0001;
    stat_counter_inc();
    *puVar2 = *puVar2;
    puVar2[-1] = 0xf;
    stat_counter_inc();
    *puVar2 = *puVar2;
  }
  return;
}

