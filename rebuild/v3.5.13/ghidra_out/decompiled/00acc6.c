// address 0x00acc6

/* Set heating_flags bit 4 (dispensing) */

void heating_set_flag_bit4(void)

{
  if ((heating_flags & 0x10) == 0) {
    heating_flags = heating_flags | 0x10;
  }
  return;
}

