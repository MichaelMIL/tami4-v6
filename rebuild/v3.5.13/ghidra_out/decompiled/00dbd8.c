// address 0x00dbd8

/* Unreferenced: copy a parameter name to RAM */

void param_name_copy_dead(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  undefined1 uVar1;
  undefined3 in_TBLPTR;
  undefined1 *puVar2;
  byte unaff_Z;
  undefined1 in_FramePointer2_0000fffd;
  undefined1 in_FramePointer2_0000ffff;
  
  if ((unaff_Z & 1) == 0) {
    *(undefined1 *)CONCAT11(in_FramePointer2_0000ffff,in_FramePointer2_0000fffd) = 0;
    uVar1 = 0xfd;
  }
  else {
    mod_to_mod_get_TBLPTRL_d78c();
    puVar2 = (undefined1 *)
             CONCAT12((char)((uint3)in_TBLPTR >> 0x10),
                      CONCAT11((char)((uint3)in_TBLPTR >> 8) + (0xfe < (byte)in_TBLPTR),
                               (byte)in_TBLPTR + 1));
    c18_tmp0 = *puVar2;
    c18_tmp1 = puVar2[1];
    c18_tmp2 = 0;
    *(undefined1 *)in_FSR1 = c18_tmp0;
    *(undefined1 *)((short)in_FSR1 + 1) = c18_tmp1;
    *(undefined1 *)((short)in_FSR1 + 2) = c18_tmp2;
    *(undefined1 *)((short)in_FSR1 + 3) = *(undefined1 *)((short)in_FSR2 + -3);
    *(undefined1 *)((short)in_FSR1 + 4) = *(undefined1 *)((short)in_FSR2 + -1);
    c18_tmp3 = strcpy_rom2ram();
    uVar1 = c18_tmp3;
  }
  mod_c18_epilogue_d6c6(uVar1);
  return;
}

