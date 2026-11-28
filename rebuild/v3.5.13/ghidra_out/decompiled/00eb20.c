// address 0x00eb20

/* Hold heater off for 5 s (used when compressor starts) */

void heater_holdoff_5s(void)

{
  heater_holdoff = 5;
  heater_output_off();
  return;
}

