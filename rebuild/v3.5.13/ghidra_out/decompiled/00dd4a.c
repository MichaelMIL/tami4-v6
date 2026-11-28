// address 0x00dd4a

/* eeprom_read_byte(0): the FT (factory) flag */

undefined1 param_read_ft_flag(void)

{
  fault_code = eeprom_read_byte();
  c18_tmp0 = fault_code;
  return fault_code;
}

