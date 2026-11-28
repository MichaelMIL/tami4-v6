// address 0x008be4

/* set_language: param_write of SYSTEMCONFIG2 */

void set_language_write(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 uVar2;
  byte in_FramePointer1_00000000;
  byte in_FramePointer2_0000ffff;
  
  if (c18_tmp1 < in_FramePointer1_00000000) {
    cfg_systemconfig2 = (in_FramePointer2_0000ffff & 7) << 3 | cfg_systemconfig2 & 199;
    puVar1 = &FramePointer10x0002;
    param_write();
    *puVar1 = *puVar1;
    puVar1[-1] = puVar1[-1];
    uVar2 = 0;
  }
  else {
    uVar2 = 0x81;
  }
  txt_c18_epilogue_9972(uVar2);
  return;
}

