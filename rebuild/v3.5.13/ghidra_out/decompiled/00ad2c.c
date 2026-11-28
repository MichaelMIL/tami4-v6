// address 0x00ad2c

/* Sleep-mode target variant (40) */

char heating_get_sleep_target_b(void)

{
  char cVar1;
  
  cVar1 = heating_plastic_flag_check();
  if (cVar1 != '\0') {
    return '(';
  }
  cVar1 = heating_get_sleep_target();
  return cVar1 + -1;
}

