// address 0x00bab2

/* Compute hot cup portion time (QTYHOTWATER) [v3.47 match graph 0.85] */

void portion_calc_hot_cup(void)

{
  byte unaff_BSR;
  char cVar1;
  
  cVar1 = mod_to_dispense_read_param_b060(0x42);
  if (*(char *)((ushort)unaff_BSR * 0x100 + 0xe5) == '\0' && cVar1 == '\0') {
    mod_get_cfg_systemconfig5_afe8(0);
    mod_to_dispense_read_param_b060(0x35);
  }
  if (local4 == '\0' && DAT_DATA_01e4 == '\0') {
    mod_get_cfg_systemconfig5_afe8(0);
    mod_to_dispense_read_param_b060(0x34);
  }
  mod_get_local4_b02c();
  portion_calc_flow();
  mod_to_portion_scale_b04c();
  portion_hot_lo = math_aarg_lo;
  portion_hot_hi = math_aarg_hi;
  portion_cold2_lo = 0xff;
  portion_cold2_hi = 0xff;
  return;
}

