// address 0x00ea88

/* Per second: heater hold-off / power-up delay counters and the heater statistics counter */

char heater_second_tick_counters(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  char cVar3;
  
  bVar1 = LATG;
  if ((bVar1 & 1) != 0) {
    puVar2 = &FramePointer10x0001;
    stat_counter_inc();
    *puVar2 = *puVar2;
  }
  if (heater_holdoff != '\0') {
    heater_holdoff = heater_holdoff + -1;
  }
  cVar3 = heater_powerup_delay;
  if (heater_powerup_delay != '\0') {
    heater_powerup_delay = heater_powerup_delay + -1;
  }
  return cVar3;
}

