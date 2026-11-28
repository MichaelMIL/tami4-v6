// address 0x00e9b6

/* Return 1 when heater power-up delay has elapsed */

undefined1 heater_is_ready(void)

{
  if (heater_powerup_delay != '\0') {
    return 0;
  }
  return 1;
}

