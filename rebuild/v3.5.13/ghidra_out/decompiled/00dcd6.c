// address 0x00dcd6

/* Read EEPROM byte at address [v3.47 match graph+similar 0.75] */

void eeprom_read_raw(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  
  mod_c18_prologue_d6b4();
  mod_push_args_32_00_01_d700();
  *(undefined1 *)in_FSR1 = *(undefined1 *)((short)in_FSR2 + -1);
  mod_to_eeprom_read_byte_d724();
  mod_c18_epilogue_d6c6();
  return;
}

