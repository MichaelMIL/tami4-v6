// address 0x00ac5c

/* Per second: increment the heating minute counter when flag bit 1 is set */

void heating_minute_tick(void)

{
  if ((heating_flags & 2) != 0) {
    DAT_DATA_0271 = DAT_DATA_0271 + '\x01';
  }
  return;
}

