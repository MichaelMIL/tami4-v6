// address 0x00c2fc

/* High-priority ISR body (timer / UART flags), jumps to uart2_rx_isr */

undefined1 isr_high_handler(void)

{
  byte *pbVar1;
  byte bVar2;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar3;
  char cVar4;
  undefined1 *puVar5;
  bool bVar6;
  undefined1 in_WS;
  
  bVar2 = LATB;
  LATB = bVar2 & 0xf7;
  pbVar1 = (byte *)((ushort)unaff_BSR * 0x100 + 0x52);
  *pbVar1 = *pbVar1 & 0x7f;
  *(char *)((ushort)unaff_BSR * 0x100 + 0x52) = *(char *)((ushort)unaff_BSR * 0x100 + 0x52) << 1;
  bVar2 = PIR1;
  PIR1 = bVar2 & 0xfd;
  jump_uart2_rx_isr();
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  cVar4 = '\x0e';
  puVar3 = (undefined1 *)((short)in_FSR1 + -1);
  puVar5 = &c18_tmp13;
  while (bVar6 = cVar4 != '\0', cVar4 = cVar4 + -1, bVar6) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + -1;
    puVar5 = puVar5 + -1;
  }
  cVar4 = '\x14';
  puVar5 = &math_tmp13;
  while (bVar6 = cVar4 != '\0', cVar4 = cVar4 + -1, bVar6) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + -1;
    puVar5 = puVar5 + -1;
  }
  return in_WS;
}

