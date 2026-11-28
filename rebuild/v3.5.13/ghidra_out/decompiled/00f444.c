// address 0x00f444

/* Unreferenced: copy a counter name to RAM */

void stat_name_copy_dead(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  undefined3 in_TBLPTR;
  undefined1 *puVar1;
  byte unaff_C;
  
  puVar1 = (undefined1 *)
           CONCAT12((char)((uint3)in_TBLPTR >> 0x10),
                    CONCAT11((char)((uint3)in_TBLPTR >> 8) + -0x21 + (unaff_C & 1),(char)in_TBLPTR))
  ;
  c18_tmp0 = *puVar1;
  c18_tmp1 = puVar1[1];
  c18_tmp2 = 0;
  mod_get_c18_tmp0_edfc();
  *(undefined1 *)in_FSR1 = c18_tmp2;
  *(undefined1 *)((short)in_FSR1 + 1) = *(undefined1 *)((short)in_FSR2 + -3);
  *(undefined1 *)((short)in_FSR1 + 2) = *(undefined1 *)((short)in_FSR2 + -1);
  c18_tmp3 = strcpy_rom2ram();
  mod_c18_epilogue_edda(c18_tmp3);
  return;
}

