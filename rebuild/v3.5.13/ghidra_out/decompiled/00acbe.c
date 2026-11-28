// address 0x00acbe

/* Clear heating_flags bit 5 (heater off) */

void heating_clear_flag_bit5(void)

{
  if ((heating_flags & 0x20) != 0) {
    heating_flags = heating_flags & 0xdf;
  }
  return;
}

