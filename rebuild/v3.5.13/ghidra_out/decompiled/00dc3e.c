// address 0x00dc3e

/* Read parameter minimum from EEPROM (address + 0x96) [v3.47 match graph 0.71] */

void param_read_min(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  undefined1 uVar1;
  byte unaff_Z;
  
  mod_chain_fnd78c_mod_get_c18_tmp0_d776();
  if ((unaff_Z & 1) == 0) {
    uVar1 = 0;
  }
  else {
    mod_push_args_32_00_01_d700();
    *(char *)in_FSR1 = *(char *)((short)in_FSR2 + -1) + -0x66;
    uVar1 = mod_to_eeprom_read_byte_d724();
  }
  mod_c18_epilogue_d6c6(uVar1);
  return;
}

