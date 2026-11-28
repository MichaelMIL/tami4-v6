// address 0x00adc6

/* cfg_systemconfig & 3 (0 = no heater fitted) */

byte cfg_heater_type(void)

{
  return cfg_systemconfig & 3;
}

