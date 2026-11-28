// address 0x00dbaa

/* Parameter table entry pointer from the index */

void param_table_lookup_frag(void)

{
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar1;
  undefined1 uVar2;
  byte *in_TBLPTR;
  
  mod_c18_prologue_d6b4();
  puVar1 = (undefined1 *)((short)in_FSR2 + 1);
  c18_tmp0 = *(byte *)((short)in_FSR2 + -1);
  c18_tmp1 = 0;
  if (0x4c < c18_tmp0 == true) {
    mod_to_mod_get_TBLPTRL_d78c(0);
    c18_tmp0 = *in_TBLPTR;
    if (c18_tmp0 == puVar1[-1]) {
      uVar2 = 0;
      goto LAB_CODE_00dbd4;
    }
  }
  uVar2 = 1;
LAB_CODE_00dbd4:
  mod_c18_epilogue_d6c6(uVar2);
  return;
}

