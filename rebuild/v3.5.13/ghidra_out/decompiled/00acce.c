// address 0x00acce

/* Clear heating_flags bit 4 */

void heating_clear_flag_bit4(void)

{
  if ((heating_flags & 0x10) != 0) {
    heating_flags = heating_flags & 0xef;
  }
  return;
}

