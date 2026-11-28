// address 0x00c0ec

/* Auto: reads cfg_systemconfig2; 8 instr */

char mod_get_cfg_systemconfig2_bb1a(void)

{
  return '\x05' - ((cfg_systemconfig2 & 0x38) >> 3);
}

