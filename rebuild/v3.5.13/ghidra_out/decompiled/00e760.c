// address 0x00e760

/* Stop compressor; set power-up restart delay (TCOMPOFFDELAY) unless factory jumper [v3.47 match
   graph+similar 0.85] */

undefined1 compressor_init(void)

{
  char cVar1;
  undefined1 uVar2;
  
  DAT_DATA_0286 = 1;
  DAT_DATA_0287 = 0;
  compressor_stop();
  cVar1 = is_factory_jumper();
  if (cVar1 == '\0') {
    compressor_read_param(9);
    compressor_set_offdelay();
    if ((compressor_offdelay_hi & 0x80) == 0) {
      uVar2 = compressor_init__e8c6();
      return uVar2;
    }
    compressor_offdelay_lo = 0xc;
  }
  else {
    compressor_offdelay_lo = 0;
  }
  compressor_offdelay_hi = 0;
  compressor_maxon_lo = 0;
  compressor_maxon_hi = 0;
  compressor_run_minutes = 0;
  compressor_fault = 0;
  return 0;
}

