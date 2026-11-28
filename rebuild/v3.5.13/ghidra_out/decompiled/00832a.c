// address 0x00832a

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Collect the fault bitmap (fault_collect_bitmap), print the set bit numbers comma separated, then
   OK */

void shell_print_errors_bitmap(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  fault_collect_bitmap();
  DAT_DATA_0105 = math_res0;
  DAT_DATA_0106 = math_res1;
  DAT_DATA_0107 = math_aarg_lo;
  DAT_DATA_0108 = math_aarg_hi;
  DAT_DATA_0109 = 1;
  puVar1 = (undefined1 *)in_FSR1;
  while( true ) {
    if (0x1b < DAT_DATA_0109) break;
    c18_tmp0 = DAT_DATA_0105 & 1;
    c18_tmp1 = 0;
    c18_tmp2 = 0;
    c18_tmp3 = 0;
    puVar2 = puVar1;
    if (c18_tmp0 != 0) {
      puVar2 = puVar1 + 1;
      *puVar1 = 2;
      shell_print_index_comma();
    }
    DAT_DATA_0105 = DAT_DATA_0105 >> 1 | DAT_DATA_0106 << 7;
    DAT_DATA_0109 = DAT_DATA_0109 + 1;
    DAT_DATA_0106 = DAT_DATA_0106 >> 1 | DAT_DATA_0107 << 7;
    DAT_DATA_0107 = DAT_DATA_0107 >> 1 | DAT_DATA_0108 << 7;
    DAT_DATA_0108 = DAT_DATA_0108 >> 1;
    puVar1 = puVar2;
  }
  shell_print_ok(DAT_DATA_0109 - 0x1c);
  return;
}

