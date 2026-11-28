// address 0x00b3ca

/* Auto: Small wrapper around mod_get_clock_hour; 8 instr [v3.47 match graph+similar 0.80] */

void mod_to_mod_get_clock_hour_a91a(void)

{
  mod_get_clock_hour_aa10(0xc);
  mod_shift_multibyte_fc24();
  DAT_DATA_00fe = math_aarg_hi;
  mod_get_clock_hour_aa10(0xc);
  return;
}

