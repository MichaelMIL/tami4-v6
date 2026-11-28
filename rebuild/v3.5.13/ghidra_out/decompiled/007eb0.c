// address 0x007eb0

/* WARNING: Restarted to delay deadcode elimination for space: DATA */

void FUN_CODE_007eb0(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR1;
  char *pcVar2;
  char cVar3;
  bool bVar4;
  
  while (bVar1 = PIR3, (bVar1 & 0x20) != 0) {
    DAT_DATA_014f = RCREG2;
    if ((RCSTA2 & OERR + 1) != 0) {
      RCSTA2 = RCSTA2 & 0xef;
      RCSTA2 = RCSTA2 | 0x10;
    }
    if (((DAT_DATA_0100 & 1) != 0) &&
       ((cVar3 = DAT_DATA_0101 - 0x1d, DAT_DATA_0101 < 0x1d || (cVar3 = '\0', RCREG2 == '\r')))) {
      pcVar2 = (char *)((short)in_FSR1 + 1);
      *(char *)in_FSR1 = RCREG2;
      ser_putc(cVar3);
      if (DAT_DATA_014f == '\r') {
        DAT_DATA_0100 = DAT_DATA_0100 & 0xfe;
        serial_push_sem(0);
        OSSignalSem();
        *pcVar2 = *pcVar2;
        pcVar2[-1] = pcVar2[-1];
        in_FSR1 = (BADSPACEBASE *)(pcVar2 + -2);
      }
      else {
        bVar4 = 0xe5 < DAT_DATA_0101;
        cVar3 = DAT_DATA_0101 + 0x1a;
        DAT_DATA_0101 = DAT_DATA_0101 + 1;
        *(char *)CONCAT11(bVar4 + '\x01',cVar3) = DAT_DATA_014f;
        *(undefined1 *)CONCAT11((0xe5 < DAT_DATA_0101) + '\x01',DAT_DATA_0101 + 0x1a) = 0;
        in_FSR1 = (BADSPACEBASE *)pcVar2;
      }
    }
  }
  ser_noop_return();
  return;
}

