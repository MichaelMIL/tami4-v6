// address 0x00b884

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Compute hot/cold split to reach a target temperature [v3.47 match graph+similar 0.69] */

undefined1 portion_calc_mixed(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR1;
  byte bVar2;
  undefined1 uVar3;
  bool bVar4;
  
  DAT_DATA_01eb = cold_temp_read_ch5();
  bVar2 = hot_temp_read_top();
  DAT_DATA_01ec = bVar2 - 2;
  *(undefined1 *)in_FSR1 = 1;
  if ((DAT_DATA_01eb & 0x80) == 0) {
    uVar3 = portion_calc_mixed__acfe();
    return uVar3;
  }
  bVar2 = *(char *)in_FSR1 << 1 | 1 < bVar2;
  if (-1 < *(char *)in_FSR1) {
    bVar2 = 1;
    DAT_DATA_01eb = 1;
  }
  portion_calc_flow(bVar2);
  bVar2 = DAT_DATA_01eb;
  if ((cfg_systemconfig & 3) != 0) {
    *(byte *)in_FSR1 = DAT_DATA_01eb;
    bVar1 = DAT_DATA_01ec;
    if (((bVar2 ^ DAT_DATA_01ea) & 0x80) == 0) {
      uVar3 = portion_calc_mixed__ad22();
      return uVar3;
    }
    if (*(char *)in_FSR1 < '\0') {
      *(byte *)in_FSR1 = DAT_DATA_01ec;
      if (((bVar1 ^ DAT_DATA_01ea) & 0x80) == 0) {
        uVar3 = portion_calc_mixed__ad36();
        return uVar3;
      }
      if ((char)DAT_DATA_01ea < '\0') {
        math_barg_lo = DAT_DATA_01ec - DAT_DATA_01eb;
        c18_tmp5 = 0;
        if ((math_barg_lo & 0x80) != 0) {
          c18_tmp5 = 0xff;
        }
        c18_tmp2 = DAT_DATA_01ec - DAT_DATA_01ea;
        c18_tmp3 = '\0';
        if ((c18_tmp2 & 0x80) != 0) {
          c18_tmp3 = -1;
        }
        math_aarg_lo = (byte)((ushort)DAT_DATA_01e4 * (ushort)c18_tmp2);
        math_aarg_hi = (char)((ushort)DAT_DATA_01e4 * (ushort)c18_tmp2 >> 8) + local4 * c18_tmp2 +
                       DAT_DATA_01e4 * c18_tmp3;
        math_barg_hi = c18_tmp5;
        c18_tmp0 = math_aarg_lo;
        c18_tmp1 = math_aarg_hi;
        c18_tmp4 = math_barg_lo;
        __divs16();
        c18_tmp0 = math_aarg_lo - 2;
        c18_tmp1 = math_aarg_hi - ~(1 < math_aarg_lo);
        portion_tmp1 = DAT_DATA_01e4 - c18_tmp0;
        portion_tmp1_hi = (local4 - c18_tmp1) - ~(c18_tmp0 <= DAT_DATA_01e4);
        portion_tmp0 = c18_tmp0;
        portion_tmp0_hi = c18_tmp1;
        portion_scale(10);
        portion_cold_lo = math_aarg_lo;
        portion_cold_hi = math_aarg_hi;
        c18_tmp0 = portion_tmp1;
        c18_tmp1 = portion_tmp1_hi;
        portion_scale(10);
        portion_hot_lo = math_aarg_lo;
        portion_hot_hi = math_aarg_hi;
        portion_cold2_lo = portion_cold_lo;
        portion_cold2_hi = portion_cold_hi;
        math_barg_lo = 2;
        math_barg_hi = 0;
        math_aarg_lo = portion_cold_lo;
        math_aarg_hi = portion_cold_hi;
        __divs16();
        portion_cold2_lo = math_aarg_lo;
        portion_cold2_hi = math_aarg_hi;
        bVar4 = math_aarg_lo <= portion_cold_lo;
        portion_cold_lo = portion_cold_lo - math_aarg_lo;
        portion_cold_hi = (portion_cold_hi - math_aarg_hi) - ~bVar4;
        if ((portion_hot_hi & 0x80) != 0) {
          portion_hot_lo = 2;
          portion_hot_hi = 0;
          if (portion_cold_hi == 0 && portion_cold_lo == 0) {
            portion_cold_lo = 1;
            portion_cold_hi = 0;
          }
          if (math_aarg_hi == 0 && math_aarg_lo == 0) {
            portion_cold2_lo = 1;
            portion_cold2_hi = 0;
          }
          portion_mode = 1;
          dispense_cold_request();
          return 0;
        }
        uVar3 = portion_calc_mixed__ae16(2);
        return uVar3;
      }
    }
  }
  portion_mode = 1;
  mod_to_portion_scale_b04c();
  mod_set_portion_hot_lo_afd2();
  dispense_request = dispense_request & 0xfb | 1;
  return 0;
}

