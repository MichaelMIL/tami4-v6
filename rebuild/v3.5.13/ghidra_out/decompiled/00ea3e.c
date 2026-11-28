// address 0x00ea3e

/* Switch heater off (level 0) and log usage [v3.47 match graph 0.91] */

undefined1 heater_off(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  heating_clear_flag_bit4();
  heating_clear_flag_bit5();
  if (heater_power_level == '\0') {
    return 1;
  }
  heater_power_level = 0;
  puVar1 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = 0xb;
  stat_counter_save();
  *puVar1 = *puVar1;
  return 0;
}

