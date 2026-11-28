// address 0x00ab14

/* Heater power level 10, adjusted for the plastic tank (SYSTEMCONFIG6 bit 0) */

undefined1 heating_set_power_tank_type(void)

{
  byte bVar1;
  
  DAT_DATA_0277 = 10;
  if (((cfg_systemconfig6 & 1) == 0) &&
     (((bVar1 = heating_flags & 1, (heating_flags & 1) != 0 ||
       (bVar1 = heating_flags & 4, (heating_flags & 4) != 0)) ||
      (bVar1 = heater_power_level, heater_power_level != 0)))) {
    heating_callw_heater_apply(bVar1);
    return 1;
  }
  return 0;
}

