// address 0x00a2e2

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* goto uart2_rx_isr (0x7EB0) */

void jump_uart2_rx_isr(void)

{
  byte bVar1;
  char *pcVar2;
  char *pcVar3;
  BADSPACEBASE *in_FSR1;
  char cVar4;
  bool bVar5;
  
  pcVar2 = (char *)in_FSR1;
  while (bVar1 = PIR3, (bVar1 & 0x20) != 0) {
    DAT_DATA_014f = RCREG2;
    if ((RCSTA2 & 2) != 0) {
      RCSTA2 = RCSTA2 & 0xef;
      RCSTA2 = RCSTA2 | 0x10;
    }
    if (((DAT_DATA_0100 & 1) != 0) &&
       ((cVar4 = DAT_DATA_0101 - 0x1d, DAT_DATA_0101 < 0x1d || (cVar4 = '\0', RCREG2 == '\r')))) {
      pcVar3 = pcVar2 + 1;
      *pcVar2 = RCREG2;
      ser_putc(cVar4);
      if (DAT_DATA_014f == '\r') {
        DAT_DATA_0100 = DAT_DATA_0100 & 0xfe;
        serial_push_sem(0);
        OSSignalSem();
        *pcVar3 = *pcVar3;
        pcVar3[-1] = pcVar3[-1];
        pcVar2 = pcVar3 + -2;
      }
      else {
        bVar5 = 0xe5 < DAT_DATA_0101;
        cVar4 = DAT_DATA_0101 + 0x1a;
        DAT_DATA_0101 = DAT_DATA_0101 + 1;
        *(char *)CONCAT11(bVar5 + '\x01',cVar4) = DAT_DATA_014f;
        *(undefined1 *)CONCAT11((0xe5 < DAT_DATA_0101) + '\x01',DAT_DATA_0101 + 0x1a) = 0;
        pcVar2 = pcVar3;
      }
    }
  }
  ser_noop_return();
  return;
}

