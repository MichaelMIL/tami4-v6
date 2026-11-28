// address 0x00e96c

/* Set restart delay counter */

undefined1 compressor_set_offdelay(undefined1 param_1)

{
  compressor_offdelay_lo = param_1;
  compressor_offdelay_hi = 0;
  return 0xc;
}

