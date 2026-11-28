// address 0x008bc8

/* set_language: range check */

void set_language_check(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 uVar2;
  byte in_FramePointer1_00000000;
  byte in_FramePointer2_00000000;
  byte in_FramePointer2_0000ffff;
  
  if (in_FramePointer1_00000000 < 0xfe || c18_tmp0 < in_FramePointer1_00000000 + 2) {
    uVar2 = 0x81;
  }
  else {
    c18_tmp1 = in_FramePointer2_0000ffff;
    if ((in_FramePointer2_0000ffff & 0x80) == 0) {
      set_language_write();
      return;
    }
    cfg_systemconfig2 = (in_FramePointer2_00000000 & 7) << 3 | cfg_systemconfig2 & 199;
    puVar1 = &FramePointer10x0002;
    param_write();
    *puVar1 = *puVar1;
    puVar1[-1] = puVar1[-1];
    uVar2 = 0;
  }
  txt_c18_epilogue_9972(uVar2);
  return;
}

