// address 0x00d49a

/* Prologue with 3 local bytes */

void text_prologue_3(void)

{
  BADSPACEBASE *in_FSR2;
  
  mod_c18_prologue_cdd2();
  mod_get_TBLPTRH_cd48(*(undefined1 *)((short)in_FSR2 + -1));
  return;
}

