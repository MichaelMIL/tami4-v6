// address 0x00c356

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Low-priority ISR: Timer0 10 ms tick (reload TMR0, drive Salvo timer) [v3.47 match graph 0.80] */

void isr_low(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char cVar5;
  undefined1 *puVar6;
  bool bVar7;
  
  puVar3 = &FramePointer10x000c;
  cVar5 = '\x14';
  puVar6 = (undefined1 *)0x0;
  while (bVar7 = cVar5 != '\0', cVar5 = cVar5 + -1, bVar7) {
    puVar2 = puVar3 + 1;
    puVar3 = puVar3 + 1;
    *puVar2 = *puVar6;
    puVar6 = puVar6 + 1;
  }
  cVar5 = '\x0e';
  puVar6 = &c18_tmp0;
  while (bVar7 = cVar5 != '\0', cVar5 = cVar5 + -1, bVar7) {
    puVar4 = puVar3 + 1;
    puVar3 = puVar3 + 1;
    *puVar4 = *puVar6;
    puVar6 = puVar6 + 1;
  }
  *puVar3 = *puVar3;
  bVar1 = INTCON;
  if (((bVar1 & 0x20) != 0) && (bVar1 = INTCON, (bVar1 & 4) != 0)) {
    bVar1 = INTCON;
    INTCON = bVar1 & 0xfb;
    bVar1 = TMR0L;
    cVar5 = TMR0H;
    tmr0_next_lo = bVar1 + tmr0_reload_lo;
    tmr0_next_hi = cVar5 + tmr0_reload_hi + CARRY1(bVar1,tmr0_reload_lo);
    TMR0H = tmr0_next_hi;
    TMR0L = tmr0_next_lo;
    if (os_tick_suppress == '\0') {
      cVar5 = os_tick(0);
    }
    else {
      cVar5 = tick_hold_counter + -99;
      tick_hold_counter = tick_hold_counter + '\x01';
      if (cVar5 == '\0') {
        tick_hold_counter = '\0';
      }
    }
    isr_low_restore_regs(cVar5);
    return;
  }
  isr_low_other();
  isr_low_restore_regs();
  return;
}

