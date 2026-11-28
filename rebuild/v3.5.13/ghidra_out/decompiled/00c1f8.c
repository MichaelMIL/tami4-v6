// address 0x00c1f8

/* WARNING: Instruction at (CODE,0x00c258) overlaps instruction at (CODE,0x00c256)
    */
/* Configure EUSART2 9600 8N1, Timer0 10 ms tick, ADC, comparators off, port directions [v3.47 match
   graph+similar 0.83] */

void hw_init_peripherals(void)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = TRISG;
  TRISG = bVar1 | 4;
  bVar1 = TRISG;
  TRISG = bVar1 & 0xfd;
  TXSTA2 = 0x24;
  sfrF7C = sfrF7C | 8;
  SPBREG2 = 0x19;
  sfrF7D = 0;
  RCSTA2 = 0x90;
  bVar1 = IPR1;
  IPR1 = bVar1 | 0x20;
  bVar1 = PIE3;
  PIE3 = bVar1 & 0xef;
  bVar1 = PIE3;
  PIE3 = bVar1 | 0x20;
  tmr0_reload_lo = 0;
  tmr0_reload_hi = 0xd9;
  bVar1 = T0CON;
  T0CON = bVar1 & 0xdf;
  bVar1 = T0CON;
  T0CON = bVar1 & 0xbf;
  TMR0H = 0xd9;
  TMR0L = 0;
  bVar1 = T0CON;
  T0CON = bVar1 | 8;
  bVar1 = T0CON;
  T0CON = bVar1 | 0x80;
  bVar1 = INTCON2;
  INTCON2 = bVar1 & 0xfb;
  bVar1 = INTCON;
  INTCON = bVar1 | 0x20;
  ADCON1 = 6;
  ADCON0 = 0;
  PORTA = 0;
  bVar1 = TRISA;
  TRISA = bVar1 | 0x33;
  TRISF = 0x3f;
  CMCON = 0xf;
  ADCON2 = 0x85;
  bVar1 = PIR1;
  PIR1 = bVar1 & 0xbf;
  bVar1 = PIE1;
  PIE1 = bVar1 & 0xbf;
  bVar1 = ADCON0;
  ADCON0 = bVar1 | 1;
  cVar2 = '\x06';
  do {
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  TRISB = 0xe4;
  bVar1 = INTCON2;
  INTCON2 = bVar1 & 0x7f;
  TRISC = 0xfc;
  TRISE = 0x3f;
  TRISH = 0;
  TRISG = 0xe6;
  bVar1 = LATF;
  LATF = bVar1 & 0xbf;
  bVar1 = TRISF;
  TRISF = bVar1 & 0xbf;
  bVar1 = TRISJ;
  TRISJ = bVar1 | 1;
  bVar1 = TRISJ;
  TRISJ = bVar1 | 2;
  bVar1 = RCON;
  RCON = bVar1 | 0x80;
  adc_current_channel = 0xf;
  bVar1 = LATB;
  LATB = bVar1 & 0xf7;
  bVar1 = TRISB;
  TRISB = bVar1 & 0xf7;
  T2CON = 0x7a;
  bVar1 = T2CON;
  T2CON = bVar1 & 0xfb;
  PR2 = 0x3e;
  bVar1 = IPR1;
  IPR1 = bVar1 | TMR2IP + 1;
  bVar1 = PIR1;
  PIR1 = bVar1 & 0xfd;
  bVar1 = PIE1;
  PIE1 = bVar1 | TMR2IE + 1;
  hw_init_peripherals__bcbe(0);
  return;
}

