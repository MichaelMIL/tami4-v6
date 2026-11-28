// address 0x00ad00

/* Plastic tank and flag bit test */

undefined1 heating_plastic_flag_check(void)

{
  if ((cfg_systemconfig6 & 1) != 0) {
    if ((heating_flags & 0x20) == 0) {
      return 1;
    }
  }
  return 0;
}

