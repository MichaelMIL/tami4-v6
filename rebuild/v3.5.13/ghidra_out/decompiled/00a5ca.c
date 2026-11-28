// address 0x00a5ca

/* Prologue + fetch the byte argument (on/off) */

undefined1 cfg_prologue_get_arg(void)

{
  BADSPACEBASE *in_FSR2;
  
  mod_c18_prologue_b5e8();
  return *(undefined1 *)((short)in_FSR2 + -1);
}

