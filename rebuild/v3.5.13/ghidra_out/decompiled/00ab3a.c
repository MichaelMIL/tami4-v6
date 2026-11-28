// address 0x00ab3a

/* Heater control while dispensing (called by task_dispense) */

void heating_dispense_heater_control(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  heating_c18_prologue();
  if ((cfg_systemconfig6 & 1) != 0) {
    if (*(char *)((short)in_FSR2 + -1) == '\0') {
      heater_off(0);
    }
    else {
      puVar1 = (undefined1 *)((short)in_FSR1 + 1);
      *(undefined1 *)in_FSR1 = 10;
      heater_apply_power();
      *puVar1 = *puVar1;
    }
  }
  heating_c18_epilogue();
  return;
}

