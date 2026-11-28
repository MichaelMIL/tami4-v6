// address 0x00a590

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Set SYSTEMCONFIG3 bit 1 (production mode) and store it */

void cfg_set_production_mode(void)

{
  BADSPACEBASE *in_FSR1;
  byte bVar1;
  
  bVar1 = cfg_prologue_get_arg();
  cfg_systemconfig3 = cfg_systemconfig3 & 0xfd;
  if ((bVar1 & 1) != 0) {
    cfg_systemconfig3 = cfg_systemconfig3 | 2;
  }
  *(byte *)in_FSR1 = cfg_systemconfig3;
  cfg_write_and_return(0x2c);
  return;
}

