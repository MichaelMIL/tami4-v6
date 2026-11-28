// address 0x009162

/* WARNING: Restarted to delay deadcode elimination for space: DATA */

byte FUN_CODE_009162(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR1;
  char *pcVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  char *pcVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  
  FUN_CODE_009122();
  FUN_CODE_009124();
  FUN_CODE_009126();
code_c0x00991a:
  pcVar2 = (char *)((short)in_FSR1 + 1);
  *(char *)in_FSR1 = os_tmp_tcb_ptr_hi;
  OSInsPrioQ();
  *pcVar2 = *pcVar2;
  pcVar2[-1] = pcVar2[-1];
  pcVar2[-2] = pcVar2[-2];
  pcVar2[-3] = pcVar2[-3];
  os_tmp_tcb_ptr = OSdelayQP;
  os_tmp_tcb_ptr_hi = OSdelayQP_hi;
  pbVar3 = (byte *)CONCAT11((char)((ushort)(pcVar2 + -4) >> 8) - ~((char)(pcVar2 + -4) != '\0'),
                            (char)(pcVar2 + -4) + -1);
  bVar5 = INTCON;
  INTCON = bVar5 & 0x3f;
  bVar5 = INTCON;
  INTCON = bVar5 | *pbVar3;
  bVar5 = INTCON;
  *pbVar3 = bVar5 & 0xc0;
  bVar5 = INTCON;
  INTCON = bVar5 & 0x3f;
LAB_CODE_0098b6:
  if (os_tmp_tcb_ptr_hi != '\0' || os_tmp_tcb_ptr != 0) {
    if (*(char *)CONCAT11(os_tmp_tcb_ptr_hi + (0xfa < os_tmp_tcb_ptr),os_tmp_tcb_ptr + 5) == '\0')
    goto code_c0x0098d2;
  }
  if (OSlostTicks == '\0') {
    os_tmp_tcb_ptr = OScTcbP;
    os_tmp_tcb_ptr_hi = OScTcbP_hi;
    if (OScTcbP_hi != '\0' || OScTcbP != 0) {
      pbVar8 = (byte *)CONCAT11(OScTcbP_hi + (0xfc < OScTcbP),OScTcbP + 3);
      bVar5 = INTCON;
      INTCON = bVar5 & 0x3f;
      bVar5 = *(byte *)CONCAT11((char)((ushort)(pbVar3 + 1) >> 8) - ~((char)(pbVar3 + 1) != '\0'),
                                (char)(pbVar3 + 1) + -1);
      bVar1 = INTCON;
      INTCON = bVar1 | bVar5;
      puVar9 = (undefined1 *)CONCAT11(OScTcbP_hi,OScTcbP);
      OScTcbP = *pbVar8;
      OScTcbP_hi = pbVar8[1];
      *puVar9 = *puVar9;
      c18_tmp0 = puVar9[1];
      c18_tmp1 = puVar9[2];
      bVar5 = OSDispatch__9e9c(bVar5);
      return bVar5;
    }
    pbVar4 = (byte *)CONCAT11((char)((ushort)(pbVar3 + 1) >> 8) - ~((char)(pbVar3 + 1) != '\0'),
                              (char)(pbVar3 + 1) + -1);
    bVar5 = INTCON;
    INTCON = bVar5 & 0x3f;
    bVar5 = INTCON;
    INTCON = bVar5 | *pbVar4;
    OSIdlingHook(*pbVar4);
    bVar5 = INTCON;
    *pbVar4 = bVar5 & 0xc0;
    bVar5 = INTCON;
    INTCON = bVar5 & 0x3f;
    bVar5 = INTCON;
    INTCON = bVar5 & 0x3f;
    bVar5 = *(byte *)CONCAT11((char)((ushort)(pbVar4 + 1) >> 8) - ~((char)(pbVar4 + 1) != '\0'),
                              (char)(pbVar4 + 1) + -1);
    bVar1 = INTCON;
    INTCON = bVar1 | bVar5;
    return bVar5;
  }
  OSlostTicks = OSlostTicks + -1;
  os_tmp_tcb_ptr = OSdelayQP;
  os_tmp_tcb_ptr_hi = OSdelayQP_hi;
  if (OSdelayQP_hi != '\0' || OSdelayQP != 0) {
    pcVar6 = (char *)CONCAT11(OSdelayQP_hi + (0xfa < OSdelayQP),OSdelayQP + 5);
    *pcVar6 = *pcVar6 + -1;
  }
  goto LAB_CODE_0098b6;
code_c0x0098d2:
  pbVar7 = (byte *)CONCAT11(os_tmp_tcb_ptr_hi + (0xfc < os_tmp_tcb_ptr),os_tmp_tcb_ptr + 3);
  OSdelayQP = *pbVar7;
  OSdelayQP_hi = pbVar7[1];
  *(undefined1 *)CONCAT11(os_tmp_tcb_ptr_hi + (0xfa < os_tmp_tcb_ptr),os_tmp_tcb_ptr + 5) =
       OStimerTicks;
  *(byte *)CONCAT11(os_tmp_tcb_ptr_hi,os_tmp_tcb_ptr) =
       *(byte *)CONCAT11(os_tmp_tcb_ptr_hi,os_tmp_tcb_ptr) & 0x8f | 0x50;
  pbVar3[1] = 0x98;
  pbVar3[2] = 0;
  in_FSR1 = (BADSPACEBASE *)(pbVar3 + 4);
  pbVar3[3] = os_tmp_tcb_ptr;
  goto code_c0x00991a;
}

