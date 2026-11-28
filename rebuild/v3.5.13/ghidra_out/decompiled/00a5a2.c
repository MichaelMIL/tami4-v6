// address 0x00a5a2

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Set SYSTEMCONFIG7 bit 0 and store it (called from the fill-cold-tank screen) */

void cfg_set_systemconfig7_bit0(void)

{
  BADSPACEBASE *in_FSR1;
  byte bVar1;
  
  bVar1 = cfg_prologue_get_arg();
  DAT_DATA_0ee0 = DAT_DATA_0ee0 & 0xfe;
  if ((bVar1 & 1) != 0) {
    DAT_DATA_0ee0 = DAT_DATA_0ee0 | 1;
  }
  *(byte *)in_FSR1 = DAT_DATA_0ee0;
  cfg_write_and_return(0x4b);
  return;
}

