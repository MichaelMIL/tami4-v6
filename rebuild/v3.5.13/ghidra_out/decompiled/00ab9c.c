// address 0x00ab9c

/* Check the APPLICATION setting before allowing hot dispensing */

void heating_application_check(void)

{
  byte bVar1;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  char cVar2;
  undefined1 uVar3;
  byte in_FramePointer1_00000000;
  
  bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x6f);
  if (bVar1 < in_FramePointer1_00000000) {
    cVar2 = cfg_application_b(bVar1 - in_FramePointer1_00000000);
    if (cVar2 != '\x03') {
      uVar3 = 0;
      goto LAB_CODE_00abb0;
    }
  }
  uVar3 = 1;
LAB_CODE_00abb0:
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  heating_c18_epilogue(uVar3);
  return;
}

