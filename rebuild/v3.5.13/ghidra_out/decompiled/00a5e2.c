// address 0x00a5e2

/* adc_read() and store raw result in adc_raw [v3.47 match graph+similar 0.93] */

void adc_read_to_tmp(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 in_PRODL;
  undefined1 in_PRODH;
  
  puVar1 = &FramePointer10x0001;
  adc_read();
  *puVar1 = *puVar1;
  adc_raw_lo = in_PRODL;
  adc_raw_hi = in_PRODH;
  return;
}

