// address 0x0090ce

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Font bytes (not code) */

byte font_frag_90ce(void)

{
  byte bVar1;
  char cVar2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte bVar8;
  byte *pbVar9;
  short sVar10;
  char *pcVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  
  FUN_CODE_00908e();
  font_frag_9090();
  font_frag_9092();
  while( true ) {
    bVar8 = INTCON;
    INTCON = bVar8 & 0x3f;
    if (OSeligQP_hi == '\0' && OSeligQP == 0) break;
    os_tmp_tcb_ptr = OSeligQP;
    os_tmp_tcb_ptr_hi = OSeligQP_hi;
    pbVar9 = (byte *)CONCAT11(OSeligQP_hi + (0xfc < OSeligQP),OSeligQP + 3);
    sVar10 = CONCAT11(OSeligQP_hi,OSeligQP);
    OSeligQP = *pbVar9;
    OSeligQP_hi = pbVar9[1];
    *(undefined1 *)(sVar10 + 4) = 0;
    *(undefined1 *)(sVar10 + 6) = 0;
    *(byte *)CONCAT11(os_tmp_tcb_ptr_hi,os_tmp_tcb_ptr) =
         *(byte *)CONCAT11(os_tmp_tcb_ptr_hi,os_tmp_tcb_ptr) & 0x8f | 0x50;
    *(undefined1 *)in_FSR1 = 0x98;
    *(undefined1 *)((short)in_FSR1 + 1) = 0;
    *(byte *)((short)in_FSR1 + 2) = os_tmp_tcb_ptr;
    puVar3 = (undefined1 *)((short)in_FSR1 + 4);
    *(char *)((short)in_FSR1 + 3) = os_tmp_tcb_ptr_hi;
    OSInsPrioQ();
    *puVar3 = *puVar3;
    puVar3[-1] = puVar3[-1];
    puVar3[-2] = puVar3[-2];
    puVar3[-3] = puVar3[-3];
    if (OSeligQP_hi == '\0' && OSeligQP == 0) {
      OSeligQTail = 0;
      OSeligQTail_hi = 0;
    }
    pbVar4 = (byte *)CONCAT11((char)((ushort)(puVar3 + -4) >> 8) - ~((char)(puVar3 + -4) != '\0'),
                              (char)(puVar3 + -4) + -1);
    bVar8 = INTCON;
    INTCON = bVar8 & 0x3f;
    bVar8 = INTCON;
    INTCON = bVar8 | *pbVar4;
    bVar8 = INTCON;
    in_FSR1 = (BADSPACEBASE *)(pbVar4 + 1);
    *pbVar4 = bVar8 & 0xc0;
  }
  while (OSlostTicks != '\0') {
    OSlostTicks = OSlostTicks + -1;
    os_tmp_tcb_ptr = OSdelayQP;
    os_tmp_tcb_ptr_hi = OSdelayQP_hi;
    if (OSdelayQP_hi != '\0' || OSdelayQP != 0) {
      pcVar11 = (char *)CONCAT11(OSdelayQP_hi + (0xfa < OSdelayQP),OSdelayQP + 5);
      *pcVar11 = *pcVar11 + -1;
    }
    while ((os_tmp_tcb_ptr_hi != '\0' || os_tmp_tcb_ptr != 0 &&
           (*(char *)CONCAT11(os_tmp_tcb_ptr_hi + (0xfa < os_tmp_tcb_ptr),os_tmp_tcb_ptr + 5) ==
            '\0'))) {
      pbVar12 = (byte *)CONCAT11(os_tmp_tcb_ptr_hi + (0xfc < os_tmp_tcb_ptr),os_tmp_tcb_ptr + 3);
      OSdelayQP = *pbVar12;
      OSdelayQP_hi = pbVar12[1];
      *(undefined1 *)CONCAT11(os_tmp_tcb_ptr_hi + (0xfa < os_tmp_tcb_ptr),os_tmp_tcb_ptr + 5) =
           OStimerTicks;
      *(byte *)CONCAT11(os_tmp_tcb_ptr_hi,os_tmp_tcb_ptr) =
           *(byte *)CONCAT11(os_tmp_tcb_ptr_hi,os_tmp_tcb_ptr) & 0x8f | 0x50;
      *(undefined1 *)in_FSR1 = 0x98;
      *(undefined1 *)((short)in_FSR1 + 1) = 0;
      *(byte *)((short)in_FSR1 + 2) = os_tmp_tcb_ptr;
      puVar5 = (undefined1 *)((short)in_FSR1 + 4);
      *(char *)((short)in_FSR1 + 3) = os_tmp_tcb_ptr_hi;
      OSInsPrioQ();
      *puVar5 = *puVar5;
      puVar5[-1] = puVar5[-1];
      puVar5[-2] = puVar5[-2];
      puVar5[-3] = puVar5[-3];
      os_tmp_tcb_ptr = OSdelayQP;
      os_tmp_tcb_ptr_hi = OSdelayQP_hi;
      pbVar6 = (byte *)CONCAT11((char)((ushort)(puVar5 + -4) >> 8) - ~((char)(puVar5 + -4) != '\0'),
                                (char)(puVar5 + -4) + -1);
      bVar8 = INTCON;
      INTCON = bVar8 & 0x3f;
      bVar8 = INTCON;
      INTCON = bVar8 | *pbVar6;
      bVar8 = INTCON;
      in_FSR1 = (BADSPACEBASE *)(pbVar6 + 1);
      *pbVar6 = bVar8 & 0xc0;
      bVar8 = INTCON;
      INTCON = bVar8 & 0x3f;
    }
  }
  os_tmp_tcb_ptr = OScTcbP;
  os_tmp_tcb_ptr_hi = OScTcbP_hi;
  cVar2 = (char)in_FSR1;
  if (OScTcbP_hi == '\0' && OScTcbP == 0) {
    pbVar7 = (byte *)CONCAT11((char)((ushort)in_FSR1 >> 8) - ~(cVar2 != '\0'),cVar2 + -1);
    bVar8 = INTCON;
    INTCON = bVar8 & 0x3f;
    bVar8 = INTCON;
    INTCON = bVar8 | *pbVar7;
    OSIdlingHook(*pbVar7);
    bVar8 = INTCON;
    *pbVar7 = bVar8 & 0xc0;
    bVar8 = INTCON;
    INTCON = bVar8 & 0x3f;
    bVar8 = INTCON;
    INTCON = bVar8 & 0x3f;
    bVar8 = *(byte *)CONCAT11((char)((ushort)(pbVar7 + 1) >> 8) - ~((char)(pbVar7 + 1) != '\0'),
                              (char)(pbVar7 + 1) + -1);
    bVar1 = INTCON;
    INTCON = bVar1 | bVar8;
    return bVar8;
  }
  pbVar13 = (byte *)CONCAT11(OScTcbP_hi + (0xfc < OScTcbP),OScTcbP + 3);
  bVar8 = INTCON;
  INTCON = bVar8 & 0x3f;
  bVar8 = *(byte *)CONCAT11((char)((ushort)in_FSR1 >> 8) - ~(cVar2 != '\0'),cVar2 + -1);
  bVar1 = INTCON;
  INTCON = bVar1 | bVar8;
  puVar14 = (undefined1 *)CONCAT11(OScTcbP_hi,OScTcbP);
  OScTcbP = *pbVar13;
  OScTcbP_hi = pbVar13[1];
  *puVar14 = *puVar14;
  c18_tmp0 = puVar14[1];
  c18_tmp1 = puVar14[2];
  bVar8 = OSDispatch__9e9c(bVar8);
  return bVar8;
}

