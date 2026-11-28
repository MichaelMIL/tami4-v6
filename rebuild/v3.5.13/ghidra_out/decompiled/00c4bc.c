// address 0x00c4bc

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Convert raw ADC to deg C via NTC table (FF=open, FE=short, 81=out of range) [v3.47 match
   graph+similar 0.88] */

void ntc_table_lookup(void)

{
  BADSPACEBASE *in_FSR2;
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte in_TABLAT;
  byte *in_TBLPTR;
  bool bVar4;
  
  mod_c18_prologue_c116();
  if (adc_raw_lo == 0xff) {
    if (adc_raw_hi == 3) {
      ntc_table_lookup__bf8e(0xff);
      return;
    }
  }
  bVar3 = adc_raw_hi | adc_raw_lo;
  if (bVar3 == 0) {
    ntc_table_lookup__bf8e(0xfe);
    return;
  }
  while( true ) {
    bVar1 = mod_get_c18_tmp0_c0f4(bVar3);
    bVar3 = ~(bVar1 <= adc_raw_lo);
    if (adc_raw_hi < bVar3 || c18_tmp1 < adc_raw_hi - bVar3) {
      *(byte *)in_FSR2 = adc_raw_lo;
      *(byte *)((short)in_FSR2 + 1) = adc_raw_hi;
      mod_get_ntc_table_ptr_lo_c144();
      mod_get_TBLPTRL_c14e(8);
      c18_tmp12 = in_TABLAT;
      c18_tmp13 = *in_TBLPTR;
      bVar3 = c18_tmp13;
      mod_get_ntc_table_ptr_lo_c144();
      mod_get_TBLPTRL_c14e(4);
      c18_tmp10 = bVar3;
      c18_tmp11 = *in_TBLPTR;
      bVar3 = c18_tmp11;
      mod_get_ntc_table_ptr_lo_c144();
      mod_get_TBLPTRL_c14e(6);
      c18_tmp8 = bVar3;
      c18_tmp9 = *in_TBLPTR;
      mod_get_ntc_table_ptr_lo_c144();
      c18_tmp6 = *in_TBLPTR;
      c18_tmp7 = in_TBLPTR[1];
      math_aarg_lo = c18_tmp6 - *(byte *)in_FSR2;
      math_aarg_hi = (c18_tmp7 - *(byte *)((short)in_FSR2 + 1)) - ~(*(byte *)in_FSR2 <= c18_tmp6);
      math_barg_lo = c18_tmp8;
      math_barg_hi = c18_tmp9;
      c18_tmp4 = math_aarg_lo;
      c18_tmp5 = math_aarg_hi;
      __mul16();
      c18_tmp2 = math_res0;
      c18_tmp3 = math_res1;
      math_aarg_lo = math_res0;
      math_aarg_hi = math_res1;
      math_barg_lo = c18_tmp10;
      math_barg_hi = c18_tmp11;
      __divu16();
      bVar4 = CARRY1(c18_tmp12,math_aarg_lo);
      math_aarg_lo = c18_tmp12 + math_aarg_lo;
      math_aarg_hi = c18_tmp13 + math_aarg_hi + bVar4;
      math_barg_lo = 10;
      math_barg_hi = 0;
      c18_tmp0 = math_aarg_lo;
      c18_tmp1 = math_aarg_hi;
      __divu16();
      ntc_table_lookup__bf8e(math_aarg_lo);
      return;
    }
    cVar2 = mod_get_c18_tmp0_c0f4((adc_raw_hi - c18_tmp1) - ~(bVar1 <= adc_raw_lo));
    if (c18_tmp1 == 0 && cVar2 == '\0') break;
    bVar4 = 0xf5 < ntc_table_ptr_lo;
    ntc_table_ptr_lo = ntc_table_ptr_lo + 10;
    bVar3 = 0;
    ntc_table_ptr_hi = ntc_table_ptr_hi + bVar4;
  }
  ntc_table_lookup__bf8e(0x81);
  return;
}

