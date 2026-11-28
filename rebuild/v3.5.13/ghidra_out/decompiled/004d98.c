// address 0x004d98

/* Auto: reads cfg_systemconfig2; 7 instr */

byte ui_get_cfg_systemconfig2_4e02(void)

{
  return (cfg_systemconfig2 & 0x38) >> 3;
}

