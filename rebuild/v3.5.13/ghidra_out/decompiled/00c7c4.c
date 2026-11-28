// address 0x00c7c4

/* C library: ASCII string to long [v3.47 match fuzzy 0.97] */

undefined1 atol(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 uVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined1 in_FramePointer1_00000000;
  
  pcVar2 = (char *)CONCAT11(in_FramePointer1_00000000,in_FramePointer1_00000000);
  do {
    if (*pcVar2 != ' ') {
      if (*pcVar2 + -9 != '\0') {
        if (*pcVar2 != '\0') {
          uVar1 = atol__c1b4(*pcVar2 + -9);
          return uVar1;
        }
        puVar3 = (undefined1 *)CONCAT11((char)((ushort)&FramePointer10x0004 >> 8),4);
        *puVar3 = *puVar3;
        puVar3[-1] = puVar3[-1];
        return 0xff;
      }
    }
    pcVar2 = pcVar2 + 1;
  } while( true );
}

