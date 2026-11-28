// address 0x00a57e

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Set SYSTEMCONFIG4 bit 0 (shipping mode = installation pending) and store it */

void cfg_set_shipping_mode(void)

{
  BADSPACEBASE *in_FSR1;
  byte bVar1;
  
  bVar1 = cfg_prologue_get_arg();
  cfg_systemconfig4 = cfg_systemconfig4 & 0xfe;
  if ((bVar1 & 1) != 0) {
    cfg_systemconfig4 = cfg_systemconfig4 | 1;
  }
  *(byte *)in_FSR1 = cfg_systemconfig4;
  cfg_write_and_return(0x3a);
  return;
}

