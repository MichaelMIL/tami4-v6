// address 0x00f9e0

/* Returns 0x83 (lamp fault) when the lamp is missing */

undefined1 uv_check_lamp_present(void)

{
  byte bVar1;
  char cVar2;
  
  cVar2 = system_get_r2bb();
  if (cVar2 != '\0') {
    return 0x83;
  }
  bVar1 = LATF;
  if ((bVar1 & 0x40) == 0) {
    if ((cfg_systemconfig & 8) != 0) {
      bVar1 = LATF;
      LATF = bVar1 | 0x40;
      return uv_alarm_code;
    }
  }
  return 0;
}

