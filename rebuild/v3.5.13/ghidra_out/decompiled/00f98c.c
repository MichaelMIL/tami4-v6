// address 0x00f98c

/* C18 library: byte to decimal ASCII */

undefined1 c18_btoa(void)

{
  undefined1 *puVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  char cVar3;
  char *pcVar4;
  undefined1 in_FramePointer1_00000000;
  
  pcVar4 = (char *)CONCAT21(CONCAT11(in_FramePointer1_00000000,in_FramePointer1_00000000),
                            in_FramePointer1_00000000);
  puVar1 = &FramePointer10x0003;
  while (puVar2 = puVar1, cVar3 = *pcVar4, pcVar4 = pcVar4 + 1, cVar3 != '\0') {
    puVar2[-2] = puVar2[-1] + '\x01';
    puVar1 = puVar2 + 2;
    if (puVar2[-1] + '\x01' == '\0') {
      puVar2[1] = puVar2[2] + '\x01';
      puVar1 = puVar2 + 4;
      if (puVar2[2] + '\x01' == '\0') {
        puVar2[4] = puVar2[5] + '\x01';
        puVar1 = puVar2 + 6;
      }
    }
  }
  math_res1 = puVar2[-2];
  math_aarg_lo = *puVar2;
  math_aarg_hi = puVar2[2];
  return 0xff;
}

