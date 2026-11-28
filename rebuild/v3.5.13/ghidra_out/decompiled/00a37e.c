// address 0x00a37e

/* Read cold-tank NTC on given ADC channel (table 0xEA96), filtered [v3.47 match graph+similar 0.75]
    */

void cold_temp_read(void)

{
  byte unaff_BSR;
  
  mod_c18_prologue_b5e8();
  adc_read_to_tmp();
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0x9f) = 0x6e;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xa0) = 0xed;
  temp_filter();
  mod_c18_epilogue_b60a();
  return;
}

