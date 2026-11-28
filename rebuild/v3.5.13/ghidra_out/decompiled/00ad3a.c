// address 0x00ad3a

/* Is the bottom sensor value valid (not 0xFF)? */

undefined1 heating_bottom_temp_valid(void)

{
  undefined1 uVar1;
  
  if (DAT_DATA_0270 != 0xff) {
    if ((DAT_DATA_0270 & 0x80) == 0) {
      uVar1 = heating_bottom_temp_cmp();
      return uVar1;
    }
    if (-1 < (char)DAT_DATA_0270) {
      return 1;
    }
  }
  return 0;
}

