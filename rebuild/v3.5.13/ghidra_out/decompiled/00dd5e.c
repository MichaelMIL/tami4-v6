// address 0x00dd5e

/* eeprom_write_byte(0, value) */

byte param_write_ft_flag(void)

{
  byte bVar1;
  
  bVar1 = 2;
  fault_code = eeprom_write_byte_b();
  c18_tmp2 = fault_code;
  return fault_code << 1 | 5 < bVar1;
}

