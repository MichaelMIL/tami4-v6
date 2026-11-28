// address 0x00c808

/* part of atol (@c174); C library: ASCII string to long [v3.47 match graph+similar 0.84] */

void atol__c1b4(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR1;
  BADSPACEBASE *in_FSR0;
  bool bVar2;
  char in_FramePointer0_00000000;
  byte in_FramePointer2_00000000;
  char in_FramePointer2_00000001;
  
  if (in_FramePointer0_00000000 == '-') {
    in_FSR1 = (BADSPACEBASE *)&FramePointer10x0002;
  }
  else if (in_FramePointer0_00000000 != '+') goto LAB_CODE_00c81c;
  in_FSR0 = (BADSPACEBASE *)&FramePointer00x0001;
LAB_CODE_00c81c:
  while( true ) {
    if (*(byte *)in_FSR0 < 0x30) {
      atol__c1fa();
      return;
    }
    if (0x39 < *(byte *)in_FSR0) break;
    *(char *)((short)in_FSR1 + -6) = *(char *)((short)in_FSR1 + -5) << 1;
    *(char *)((short)in_FSR1 + -3) =
         *(char *)((short)in_FSR1 + -2) << 1 | *(char *)((short)in_FSR1 + -5) < '\0';
    *(byte *)((short)in_FSR1 + 2) = in_FramePointer2_00000000;
    *(char *)((short)in_FSR1 + 4) = in_FramePointer2_00000001;
    *(char *)in_FSR1 = *(char *)((short)in_FSR1 + 1) << 1;
    *(char *)((short)in_FSR1 + 3) =
         *(char *)((short)in_FSR1 + 4) << 1 | *(char *)((short)in_FSR1 + 1) < '\0';
    *(char *)((short)in_FSR1 + 4) = *(char *)((short)in_FSR1 + 5) << 1;
    *(char *)((short)in_FSR1 + 7) =
         *(char *)((short)in_FSR1 + 8) << 1 | *(char *)((short)in_FSR1 + 5) < '\0';
    bVar2 = CARRY1(in_FramePointer2_00000000,*(byte *)((short)in_FSR1 + 0xc));
    bVar1 = in_FramePointer2_00000000 + *(byte *)((short)in_FSR1 + 0xc);
    in_FramePointer2_00000000 = bVar1 + (*(char *)in_FSR0 - 0x30U);
    in_FramePointer2_00000001 =
         in_FramePointer2_00000001 + *(char *)((short)in_FSR1 + 0xe) + bVar2 +
         CARRY1(bVar1,*(char *)in_FSR0 - 0x30U);
    in_FSR1 = (BADSPACEBASE *)((short)in_FSR1 + 0x10);
    in_FSR0 = (BADSPACEBASE *)((short)in_FSR0 + 1);
  }
  atol__c1fa();
  return;
}

