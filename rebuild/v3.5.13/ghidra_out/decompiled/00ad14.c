// address 0x00ad14

/* Sleep-mode target: 60 or PLASTICSLEEPMODESTARTHEATING */

undefined1 heating_get_sleep_target(void)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = heating_plastic_flag_check();
  if (cVar1 != '\0') {
    return 0x3c;
  }
  if ((heating_flags & 1) != 0) {
    uVar2 = heating_get_target_temp();
    return uVar2;
  }
  uVar2 = ui_param_tboil_4de4();
  return uVar2;
}

