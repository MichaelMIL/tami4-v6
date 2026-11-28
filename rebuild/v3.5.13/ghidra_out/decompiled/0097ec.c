// address 0x0097ec

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Salvo RTOS scheduler (runs eligible tasks, processes delay queue) */

byte OSSched(void)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte bVar10;
  byte *pbVar11;
  short sVar12;
  char *pcVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined1 *puVar16;
  
  clearWatchDogTimer();
  uVar1 = INTCON;
  pbVar6 = &FramePointer10x0001;
  bVar10 = INTCON;
  INTCON = bVar10 & 0x3f;
  while (OSeligQP_hi != '\0' || OSeligQP != 0) {
    os_tmp_tcb_ptr = OSeligQP;
    os_tmp_tcb_ptr_hi = OSeligQP_hi;
    pbVar11 = (byte *)CONCAT11(OSeligQP_hi + (0xfc < OSeligQP),OSeligQP + 3);
    sVar12 = CONCAT11(OSeligQP_hi,OSeligQP);
    OSeligQP = *pbVar11;
    OSeligQP_hi = pbVar11[1];
    *(undefined1 *)(sVar12 + 4) = 0;
    *(undefined1 *)(sVar12 + 6) = 0;
    *(byte *)CONCAT11(os_tmp_tcb_ptr_hi,os_tmp_tcb_ptr) =
         *(byte *)CONCAT11(os_tmp_tcb_ptr_hi,os_tmp_tcb_ptr) & 0x8f | 0x50;
    *pbVar6 = 0x98;
    pbVar6[1] = 0;
    pbVar6[2] = os_tmp_tcb_ptr;
    puVar4 = pbVar6 + 4;
    pbVar6[3] = os_tmp_tcb_ptr_hi;
    OSInsPrioQ();
    *puVar4 = *puVar4;
    puVar4[-1] = puVar4[-1];
    puVar4[-2] = puVar4[-2];
    puVar4[-3] = puVar4[-3];
    if (OSeligQP_hi == '\0' && OSeligQP == 0) {
      OSeligQTail = 0;
      OSeligQTail_hi = 0;
    }
    pbVar5 = (byte *)CONCAT11((char)((ushort)(puVar4 + -4) >> 8) - ~((char)(puVar4 + -4) != '\0'),
                              (char)(puVar4 + -4) + -1);
    bVar10 = INTCON;
    INTCON = bVar10 & 0x3f;
    bVar10 = INTCON;
    INTCON = bVar10 | *pbVar5;
    bVar10 = INTCON;
    pbVar6 = pbVar5 + 1;
    *pbVar5 = bVar10 & 0xc0;
    bVar10 = INTCON;
    INTCON = bVar10 & 0x3f;
  }
  while (OSlostTicks != '\0') {
    OSlostTicks = OSlostTicks + -1;
    os_tmp_tcb_ptr = OSdelayQP;
    os_tmp_tcb_ptr_hi = OSdelayQP_hi;
    if (OSdelayQP_hi != '\0' || OSdelayQP != 0) {
      pcVar13 = (char *)CONCAT11(OSdelayQP_hi + (0xfa < OSdelayQP),OSdelayQP + 5);
      *pcVar13 = *pcVar13 + -1;
    }
    while ((os_tmp_tcb_ptr_hi != '\0' || os_tmp_tcb_ptr != 0 &&
           (*(char *)CONCAT11(os_tmp_tcb_ptr_hi + (0xfa < os_tmp_tcb_ptr),os_tmp_tcb_ptr + 5) ==
            '\0'))) {
      pbVar14 = (byte *)CONCAT11(os_tmp_tcb_ptr_hi + (0xfc < os_tmp_tcb_ptr),os_tmp_tcb_ptr + 3);
      OSdelayQP = *pbVar14;
      OSdelayQP_hi = pbVar14[1];
      *(undefined1 *)CONCAT11(os_tmp_tcb_ptr_hi + (0xfa < os_tmp_tcb_ptr),os_tmp_tcb_ptr + 5) =
           OStimerTicks;
      *(byte *)CONCAT11(os_tmp_tcb_ptr_hi,os_tmp_tcb_ptr) =
           *(byte *)CONCAT11(os_tmp_tcb_ptr_hi,os_tmp_tcb_ptr) & 0x8f | 0x50;
      *pbVar6 = 0x98;
      pbVar6[1] = 0;
      pbVar6[2] = os_tmp_tcb_ptr;
      puVar7 = pbVar6 + 4;
      pbVar6[3] = os_tmp_tcb_ptr_hi;
      OSInsPrioQ();
      *puVar7 = *puVar7;
      puVar7[-1] = puVar7[-1];
      puVar7[-2] = puVar7[-2];
      puVar7[-3] = puVar7[-3];
      os_tmp_tcb_ptr = OSdelayQP;
      os_tmp_tcb_ptr_hi = OSdelayQP_hi;
      pbVar8 = (byte *)CONCAT11((char)((ushort)(puVar7 + -4) >> 8) - ~((char)(puVar7 + -4) != '\0'),
                                (char)(puVar7 + -4) + -1);
      bVar10 = INTCON;
      INTCON = bVar10 & 0x3f;
      bVar10 = INTCON;
      INTCON = bVar10 | *pbVar8;
      bVar10 = INTCON;
      pbVar6 = pbVar8 + 1;
      *pbVar8 = bVar10 & 0xc0;
      bVar10 = INTCON;
      INTCON = bVar10 & 0x3f;
    }
  }
  os_tmp_tcb_ptr = OScTcbP;
  os_tmp_tcb_ptr_hi = OScTcbP_hi;
  cVar3 = (char)pbVar6;
  if (OScTcbP_hi == '\0' && OScTcbP == 0) {
    pbVar9 = (byte *)CONCAT11((char)((ushort)pbVar6 >> 8) - ~(cVar3 != '\0'),cVar3 + -1);
    bVar10 = INTCON;
    INTCON = bVar10 & 0x3f;
    bVar10 = INTCON;
    INTCON = bVar10 | *pbVar9;
    OSIdlingHook(*pbVar9);
    bVar10 = INTCON;
    *pbVar9 = bVar10 & 0xc0;
    bVar10 = INTCON;
    INTCON = bVar10 & 0x3f;
    bVar10 = INTCON;
    INTCON = bVar10 & 0x3f;
    bVar10 = *(byte *)CONCAT11((char)((ushort)(pbVar9 + 1) >> 8) - ~((char)(pbVar9 + 1) != '\0'),
                               (char)(pbVar9 + 1) + -1);
    bVar2 = INTCON;
    INTCON = bVar2 | bVar10;
    return bVar10;
  }
  pbVar15 = (byte *)CONCAT11(OScTcbP_hi + (0xfc < OScTcbP),OScTcbP + 3);
  bVar10 = INTCON;
  INTCON = bVar10 & 0x3f;
  bVar10 = *(byte *)CONCAT11((char)((ushort)pbVar6 >> 8) - ~(cVar3 != '\0'),cVar3 + -1);
  bVar2 = INTCON;
  INTCON = bVar2 | bVar10;
  puVar16 = (undefined1 *)CONCAT11(OScTcbP_hi,OScTcbP);
  OScTcbP = *pbVar15;
  OScTcbP_hi = pbVar15[1];
  *puVar16 = *puVar16;
  c18_tmp0 = puVar16[1];
  c18_tmp1 = puVar16[2];
  bVar10 = OSDispatch__9e9c(bVar10);
  return bVar10;
}

