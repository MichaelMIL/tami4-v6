// address 0x00a4a6

/* Return child-protection (hot water lock) state [v3.47 match graph+similar 0.96] */

void child_protect_is_active(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  char cVar2;
  undefined1 uVar3;
  
  mod_c18_prologue_b5e8();
  puVar1 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  cVar2 = cfg_application();
  if (cVar2 == '\x03') {
LAB_CODE_00a4b8:
    uVar3 = 0;
  }
  else {
    cVar2 = cfg_application();
    if (cVar2 == '\0') goto LAB_CODE_00a4b8;
    uVar3 = 1;
  }
  *(undefined1 *)in_FSR2 = uVar3;
  if (*(char *)in_FSR2 != '\0') {
    cVar2 = cfg_read_param_w(0x28);
    if (cVar2 != '\0') {
      uVar3 = 1;
      goto LAB_CODE_00a4d2;
    }
  }
  uVar3 = 0;
LAB_CODE_00a4d2:
  *(undefined1 *)in_FSR2 = uVar3;
  uVar3 = *(undefined1 *)in_FSR2;
  *puVar1 = *puVar1;
  mod_c18_epilogue_b60a(uVar3);
  return;
}

