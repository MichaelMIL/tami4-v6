// address 0x00f4e4

/* eeprom_write_byte for a statistics byte */

void stat_write_byte_frag(char param_1)

{
  byte unaff_C;
  
  c18_tmp3 = c18_tmp3 + param_1 + (unaff_C & 1);
  c18_tmp4 = eeprom_write_byte();
  mod_c18_epilogue_edda(c18_tmp4);
  return;
}

