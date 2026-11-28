// address 0x00f508

/* eeprom_read_byte for a statistics byte */

undefined1 stat_read_byte_frag(void)

{
  c18_tmp0 = eeprom_read_byte();
  return c18_tmp0;
}

