// address 0x00a99c

/* Handle heating_fault: stop dispensing, heater off, retries */

void heating_fault_handler(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  char *pcVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  byte unaff_C;
  
  heating_c18_prologue();
  puVar1 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  pcVar2 = (undefined1 *)((short)in_FSR1 + 1);
  if (DAT_DATA_0275 == '\0') {
    heating_power_level_update(0);
    pcVar2 = puVar1;
  }
  cVar3 = heating_bottom_temp_valid();
  if (cVar3 == '\0') {
    if ((heating_flags & 0x10) == 0) {
      heating_get_sleep_target();
      bVar4 = heating_compare_hot_top_w();
      if ((bVar4 & 0x80) == 0) {
        heating_fault_handler_b();
        return;
      }
      cVar3 = *pcVar2;
      if (cVar3 < '\0') {
        heating_stop_heater(cVar3 << 1 | unaff_C & 1);
      }
      else if (((cfg_systemconfig2 & 1) == 0) || ((heating_flags & 0x20) != 0)) {
        cVar5 = heating_set_power_tank_type();
        if (cVar5 == '\0') {
          heating_get_sleep_target_b();
          bVar4 = heating_compare_hot_top_w();
          if ((bVar4 & 0x80) == 0) {
            heating_restart_heater();
            return;
          }
          if (-1 < *pcVar2) {
            heating_callw_heater_apply(*pcVar2 << 1 | cVar3 < '\0');
          }
        }
      }
      else {
        heater_off();
      }
    }
  }
  else {
    bVar4 = heating_fault << 1 | unaff_C & 1;
    if (-1 < heating_fault) {
      bVar4 = 0x91;
      heating_fault = -0x6f;
    }
    heating_stop_heater(bVar4);
    cVar3 = dispense_hot_is_active();
    if (cVar3 != '\0') {
      dispense_stop_all();
    }
  }
  *pcVar2 = *pcVar2;
  heating_c18_epilogue();
  return;
}

