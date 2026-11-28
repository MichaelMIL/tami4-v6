// address 0x00e878

/* Every 10 s: count down restart delay [v3.47 match graph+similar 0.86] */

undefined1 compressor_offdelay_10s_tick(undefined1 param_1)

{
  byte bVar1;
  bool bVar2;
  
  bVar1 = LATG;
  if (((bVar1 & 8) == 0) &&
     (param_1 = 0, compressor_offdelay_hi != '\0' || compressor_offdelay_lo != '\0')) {
    bVar2 = compressor_offdelay_lo != '\0';
    compressor_offdelay_lo = compressor_offdelay_lo + -1;
    param_1 = 0;
    compressor_offdelay_hi = compressor_offdelay_hi - ~bVar2;
  }
  return param_1;
}

