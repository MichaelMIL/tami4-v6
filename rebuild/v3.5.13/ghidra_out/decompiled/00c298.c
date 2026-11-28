// address 0x00c298

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* High-priority ISR: save compiler temps, run EUSART2 handler [v3.47 match graph 0.56] */

undefined1 isr_high(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  char cVar7;
  undefined1 uVar8;
  undefined1 *puVar9;
  bool bVar10;
  undefined1 in_WS;
  
  puVar3 = &FramePointer10x0009;
  cVar7 = '\x14';
  puVar6 = (undefined1 *)0x0;
  while (bVar10 = cVar7 != '\0', cVar7 = cVar7 + -1, bVar10) {
    puVar2 = puVar3 + 1;
    puVar3 = puVar3 + 1;
    *puVar2 = *puVar6;
    puVar6 = puVar6 + 1;
  }
  cVar7 = '\x0e';
  puVar6 = &c18_tmp0;
  while (bVar10 = cVar7 != '\0', cVar7 = cVar7 + -1, bVar10) {
    puVar4 = puVar3 + 1;
    puVar3 = puVar3 + 1;
    *puVar4 = *puVar6;
    puVar6 = puVar6 + 1;
  }
  puVar5 = puVar3 + 1;
  *puVar3 = *puVar3;
  bVar1 = PIR1;
  if ((bVar1 & TMR2IF + 1) != 0) {
    DAT_DATA_0250 = DAT_DATA_0250 + -1;
    if (DAT_DATA_0250 == '\0') {
      DAT_DATA_0250 = DAT_DATA_0251;
      if (DAT_DATA_0252 == 0) {
        bVar1 = LATB;
        LATB = bVar1 & 0xf7;
        bVar1 = T2CON;
        T2CON = bVar1 & 0xfb;
      }
      else {
        if ((DAT_DATA_0252 & 0x80) == 0) {
          uVar8 = isr_high_handler(DAT_DATA_0252);
          return uVar8;
        }
        bVar1 = LATB;
        LATB = bVar1 | 8;
        DAT_DATA_0252 = DAT_DATA_0252 << 1;
      }
    }
    bVar1 = PIR1;
    PIR1 = bVar1 & 0xfd;
  }
  jump_uart2_rx_isr();
  *puVar5 = *puVar5;
  cVar7 = '\x0e';
  puVar6 = puVar5 + -1;
  puVar9 = &c18_tmp13;
  while (bVar10 = cVar7 != '\0', cVar7 = cVar7 + -1, bVar10) {
    *puVar9 = *puVar6;
    puVar6 = puVar6 + -1;
    puVar9 = puVar9 + -1;
  }
  cVar7 = '\x14';
  puVar9 = &math_tmp13;
  while (bVar10 = cVar7 != '\0', cVar7 = cVar7 + -1, bVar10) {
    *puVar9 = *puVar6;
    puVar6 = puVar6 + -1;
    puVar9 = puVar9 + -1;
  }
  return in_WS;
}

