// address 0x00e868

/* Per second: heater usage counter, hold-off and power-up delay countdowns [v3.47 match graph 0.55]
    */

void heater_second_tick(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  
  bVar1 = LATG;
  if ((bVar1 & 8) != 0) {
    puVar2 = &FramePointer10x0001;
    stat_counter_inc();
    *puVar2 = *puVar2;
  }
  return;
}

