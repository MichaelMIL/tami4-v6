// address 0x00a46a

/* Read hot-tank NTC on given ADC channel (table 0xEB4A); 0 if no heater [v3.47 match graph+similar
   0.87] */

void hot_temp_read(void)

{
  undefined1 uVar1;
  
  mod_c18_prologue_b5e8();
  if ((cfg_systemconfig & 3) == 0) {
    uVar1 = 0;
  }
  else {
    adc_read_to_tmp();
    DAT_DATA_0e9f = 0x22;
    DAT_DATA_0ea0 = 0xee;
    uVar1 = temp_filter();
  }
  mod_c18_epilogue_b60a(uVar1);
  return;
}

