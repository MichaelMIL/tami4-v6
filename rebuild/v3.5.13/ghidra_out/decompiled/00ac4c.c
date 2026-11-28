// address 0x00ac4c

/* heating_flags bit 0 (heating active) */

byte heating_get_flag_bit0(void)

{
  return heating_flags & 1;
}

