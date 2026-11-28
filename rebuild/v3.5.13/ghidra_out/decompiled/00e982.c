// address 0x00e982

/* Initialise heater state; power-up delay 120 s if FT flag set, else 30 s (0 with factory jumper);
   load ZCCYCLELENGTH [v3.47 match graph+similar 0.86] */

undefined1 heater_init(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  char cVar2;
  
  heater_power_level = 0;
  heater_maxon_timer = 0;
  heater_zc_counter = 0;
  heater_pattern_lo = 0;
  heater_pattern_hi = 0;
  heater_holdoff = 0;
  cVar2 = is_factory_jumper();
  if (cVar2 == '\0') {
    heater_powerup_delay = 0x1e;
  }
  else {
    heater_powerup_delay = 0;
  }
  puVar1 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = 0x22;
  heater_zc_cycle_len = eeprom_read_param();
  *puVar1 = *puVar1;
  heater_fault = 0;
  return 0;
}

