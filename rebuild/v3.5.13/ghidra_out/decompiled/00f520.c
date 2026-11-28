// address 0x00f520

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Prologue; argument into RAM 0x2B5 */

undefined1 stat_prologue_r2b5(void)

{
  BADSPACEBASE *in_FSR2;
  char cVar1;
  
  cVar1 = mod_c18_prologue_edc4();
  DAT_DATA_02b5 = *(undefined1 *)((short)in_FSR2 + (short)cVar1 + 1);
  return *(undefined1 *)((short)in_FSR2 + (short)cVar1 + 1);
}

