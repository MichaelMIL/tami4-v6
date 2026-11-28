// address 0x00b8ca

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* part of portion_calc_mixed (@ace2); Compute hot/cold split to reach a target temperature [v3.47
   match graph+similar 0.60] */

undefined1 portion_calc_mixed__ad22(void)

{
  byte unaff_BSR;
  undefined1 uVar1;
  short sVar2;
  bool bVar3;
  byte in_FramePointer1_00000000;
  
  if (in_FramePointer1_00000000 <= *(byte *)((ushort)unaff_BSR * 0x100 + 0xea)) {
    if (((*(byte *)((ushort)unaff_BSR * 0x100 + 0xec) ^ *(byte *)((ushort)unaff_BSR * 0x100 + 0xea))
        & 0x80) == 0) {
      uVar1 = portion_calc_mixed__ad36();
      return uVar1;
    }
    if (*(char *)((ushort)unaff_BSR * 0x100 + 0xea) < '\0') {
      math_barg_lo = *(char *)((ushort)unaff_BSR * 0x100 + 0xec) -
                     *(char *)((ushort)unaff_BSR * 0x100 + 0xeb);
      c18_tmp5 = 0;
      if ((math_barg_lo & 0x80) != 0) {
        c18_tmp5 = 0xff;
      }
      c18_tmp2 = *(char *)((ushort)unaff_BSR * 0x100 + 0xec) -
                 *(char *)((ushort)unaff_BSR * 0x100 + 0xea);
      c18_tmp3 = '\0';
      if ((c18_tmp2 & 0x80) != 0) {
        c18_tmp3 = -1;
      }
      sVar2 = (ushort)*(byte *)((ushort)unaff_BSR * 0x100 + 0xe4) * (ushort)c18_tmp2;
      math_aarg_lo = (byte)sVar2;
      math_aarg_hi = (char)((ushort)sVar2 >> 8) +
                     *(char *)((ushort)unaff_BSR * 0x100 + 0xe5) * c18_tmp2 +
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
      bVar3 = math_aarg_lo <= portion_cold_lo;
      portion_cold_lo = portion_cold_lo - math_aarg_lo;
      portion_cold_hi = (portion_cold_hi - math_aarg_hi) - ~bVar3;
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
      uVar1 = portion_calc_mixed__ae16(2);
      return uVar1;
    }
  }
  portion_mode = 1;
  mod_to_portion_scale_b04c();
  mod_set_portion_hot_lo_afd2();
  dispense_request = dispense_request & 0xfb | 1;
  return 0;
}

