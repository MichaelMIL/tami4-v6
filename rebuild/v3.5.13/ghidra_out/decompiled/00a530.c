// address 0x00a530

/* Water usage counter: parameter 0x26 scaled with __mul32 and __divs32 (get_wu) */

void stat_get_water_usage(void)

{
  math_aarg_b3 = cfg_read_param_w(0x26);
  c18_tmp1 = 0;
  c18_tmp2 = 0;
  c18_tmp3 = 0;
  math_res0 = DAT_DATA_0158;
  math_res1 = DAT_DATA_0159;
  math_aarg_lo = DAT_DATA_015a;
  math_aarg_hi = DAT_DATA_015b;
  math_barg_b0 = 0;
  math_barg_lo = 0;
  math_barg_hi = 0;
  c18_tmp0 = math_aarg_b3;
  __mul32();
  math_res0 = math_tmp2;
  math_res1 = math_tmp3;
  math_aarg_lo = math_rem_lo;
  math_aarg_hi = math_rem_hi;
  math_aarg_b3 = 0x58;
  math_barg_b0 = 2;
  math_barg_lo = 0;
  math_barg_hi = 0;
  __divs32();
  return;
}

