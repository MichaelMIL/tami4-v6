// address 0x00acd6

/* Target temperature: parameter 0x15 (TBOIL), -1 for the plastic tank */

char heating_get_target_temp(void)

{
  char cVar1;
  
  if ((cfg_systemconfig6 & 1) == 0) {
    cVar1 = heating_get_param15_minus1();
    return cVar1;
  }
  cVar1 = heating_read_param(0x15);
  return cVar1 + -3;
}

