// address 0x00c86a

/* part of atol (@c174); C library: ASCII string to long [v3.47 match graph+similar 0.76] */

undefined1 atol__c1fa(void)

{
  undefined1 *puVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  char in_FramePointer1_00000000;
  char in_FramePointer1_0000fffe;
  
  puVar3 = &FramePointer10x0001;
  if (in_FramePointer1_00000000 != '\0') {
    puVar2 = &FramePointer10x0005;
    if (in_FramePointer1_0000fffe == -1) {
      puVar2 = &FramePointer10x0007;
    }
    puVar3 = puVar2 + 2;
    puVar2[-5] = ~puVar2[-4];
  }
  *puVar3 = *puVar3;
  puVar3[-1] = puVar3[-1];
  puVar3[-2] = puVar3[-2];
  puVar3[-2] = puVar3[-2];
  puVar3[-2] = puVar3[-2];
  puVar1 = (undefined1 *)CONCAT11((char)((ushort)(puVar3 + -3) >> 8),(char)(puVar3 + -3));
  *puVar1 = *puVar1;
  puVar1[-1] = puVar1[-1];
  return 0xff;
}

