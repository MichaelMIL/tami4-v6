// address 0x00aa9e

/* Update heater_power_level from the top temperature */

byte heating_power_level_update(void)

{
  BADSPACEBASE *in_FSR1;
  char *pcVar1;
  byte bVar2;
  byte unaff_C;
  
  if (heater_power_level != '\0') {
    bVar2 = mod_get_hot_temp_top_ca00(0x46);
    if ((bVar2 & 0x80) == 0) {
      bVar2 = heating_power_level_update_b();
      return bVar2;
    }
    unaff_C = *(char *)in_FSR1 < '\0';
    if ((bool)unaff_C) {
      if ((heating_flags & 8) != 0) {
        if ((heating_flags & 2) == 0) {
          DAT_DATA_0271 = 0;
          heating_flags = heating_flags | 2;
        }
      }
    }
  }
  bVar2 = mod_get_hot_temp_top_ca00(0x50);
  if ((bVar2 & 0x80) == 0) {
    bVar2 = heating_power_level_save_stat();
    return bVar2;
  }
  bVar2 = *(char *)in_FSR1 << 1 | unaff_C & 1;
  if (*(char *)in_FSR1 < '\0') {
    bVar2 = 0;
    if ((heating_flags & 2) != 0) {
      DAT_DATA_0174 = DAT_DATA_0271;
      DAT_DATA_0175 = 0;
      DAT_DATA_0176 = 0;
      DAT_DATA_0177 = 0;
      pcVar1 = (char *)((short)in_FSR1 + 1);
      *(undefined1 *)in_FSR1 = 9;
      bVar2 = stat_counter_save();
      *pcVar1 = *pcVar1;
      heating_flags = heating_flags & 0xf5;
    }
  }
  return bVar2;
}

