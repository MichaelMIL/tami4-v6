// address 0x00dd08

/* Auto: Calls 0xd78c, mod_get_c18_tmp0; 2 instr [v3.47 match graph 0.22] */

undefined1 mod_chain_fnd78c_mod_get_c18_tmp0_d776(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 uVar2;
  
  mod_c18_prologue_d6b4();
  puVar1 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = *(undefined1 *)((short)in_FSR2 + -1);
  uVar2 = param_table_lookup_frag();
  *puVar1 = *puVar1;
  return uVar2;
}

