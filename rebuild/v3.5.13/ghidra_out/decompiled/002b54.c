// address 0x002b54

/* Auto: reads cfg_systemconfig2; 7 instr */

byte ui_get_cfg_systemconfig2_2b2e(void)

{
  return (cfg_systemconfig2 & 0x38) >> 3;
}

