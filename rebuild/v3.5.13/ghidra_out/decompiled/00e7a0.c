// address 0x00e7a0

/* Start compressor (returns 0x83 if restart delay still running) [v3.47 match graph+similar 0.78]
    */

undefined1 compressor_start(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  char cVar3;
  
  cVar3 = system_get_r2bb();
  if (cVar3 != '\0') {
    return 0x83;
  }
  if (-1 < (char)compressor_offdelay_hi) {
    if (~(compressor_offdelay_lo == '\0') == 0 &&
        (byte)-~(compressor_offdelay_lo == '\0') <= compressor_offdelay_hi) {
      return 0x83;
    }
  }
  if (compressor_fault < '\0') {
    return 0x83;
  }
  if (cooling_fault < '\0') {
    return 0x83;
  }
  bVar1 = LATG;
  if ((bVar1 & 8) != 0) {
    return 1;
  }
  compressor_load_maxon(cooling_fault << 1);
  compressor_run_minutes = 0;
  heater_holdoff_5s();
  if (compressor_output_enable != '\0') {
    bVar1 = LATG;
    LATG = bVar1 | 8;
  }
  puVar2 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = 1;
  ui_get_ui_compressor_indicator_4bd8();
  *puVar2 = *puVar2;
  return 0;
}

