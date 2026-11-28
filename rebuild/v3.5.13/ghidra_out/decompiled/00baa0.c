// address 0x00baa0

/* Start a measured warm (mixed) cup: TNORMALWARMCUTOUT, QTYWARMWATER [v3.47 match graph 0.91] */

void dispense_warm_cup(void)

{
  dispense_param_to_r1ea(0x33);
  mod_chain_mod_to_dispense_re_mod_get_local4_afc2(0x35);
  portion_calc_mixed();
  return;
}

