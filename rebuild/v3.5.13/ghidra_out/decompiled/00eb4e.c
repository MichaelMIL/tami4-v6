// address 0x00eb4e

/* 1 when heater_power_level != 0 (unreferenced) */

undefined1 heater_is_on(void)

{
  if (heater_power_level != '\0') {
    return 1;
  }
  return 0;
}

