// address 0x008bb4

/* Set the display language n (0-7) in SYSTEMCONFIG2 bits 0x38 (menu and shell) */

void set_language(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  byte *pbVar1;
  char cVar2;
  undefined1 uVar3;
  
  cVar2 = txt_frame_access_99e2();
  c18_tmp0 = *(byte *)((short)in_FSR2 + (short)cVar2 + 1);
  *(undefined1 *)in_FSR1 = 0xff;
  if (((c18_tmp0 ^ 0xff) & 0x80) == 0) {
    set_language_check();
    return;
  }
  if (-1 < (char)c18_tmp0) {
    c18_tmp1 = *(byte *)in_FSR2;
    *(undefined1 *)in_FSR1 = 8;
    if ((c18_tmp1 & 0x80) == 0) {
      set_language_write();
      return;
    }
    if (-1 < *(char *)in_FSR1) {
      cfg_systemconfig2 = (*(byte *)((short)in_FSR2 + 1) & 7) << 3 | cfg_systemconfig2 & 199;
      *(byte *)in_FSR1 = cfg_systemconfig2;
      pbVar1 = (byte *)((short)in_FSR1 + 2);
      *(undefined1 *)((short)in_FSR1 + 1) = 0x2b;
      param_write();
      *pbVar1 = *pbVar1;
      pbVar1[-1] = pbVar1[-1];
      uVar3 = 0;
      goto LAB_CODE_008c16;
    }
  }
  uVar3 = 0x81;
LAB_CODE_008c16:
  txt_c18_epilogue_9972(uVar3);
  return;
}

