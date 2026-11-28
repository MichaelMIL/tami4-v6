// address 0x00acb6

/* Start a measured cold cup [v3.47 match graph 0.00] */

void dispense_cold_cup(void)

{
  if ((heating_flags & 0x20) == 0) {
    heating_flags = heating_flags | 0x20;
  }
  return;
}

