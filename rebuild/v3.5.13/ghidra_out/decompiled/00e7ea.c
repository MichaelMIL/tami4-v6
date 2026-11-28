// address 0x00e7ea

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Stop compressor, start restart delay, log run time [v3.47 match graph 0.55] */

undefined1 compressor_stop(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  byte unaff_C;
  
  cVar3 = system_get_r2bb();
  if (cVar3 != '\0') {
    return 0x83;
  }
  bVar4 = LATG;
  if ((bVar4 & 8) != 0) {
    bVar4 = compressor_maxon_hi << 1 | unaff_C & 1;
    if (-1 < (char)compressor_maxon_hi) {
      bVar1 = ~(compressor_maxon_lo == '\0');
      bVar4 = -~(compressor_maxon_lo == '\0') - compressor_maxon_hi;
      if (bVar1 == 0 && -bVar1 <= compressor_maxon_hi) {
        bVar4 = 1;
        DAT_DATA_0286 = 1;
        DAT_DATA_0287 = 0;
      }
    }
    cVar3 = is_factory_jumper(bVar4);
    if (cVar3 == '\0') {
      compressor_read_param(9);
      compressor_set_offdelay();
      if ((compressor_offdelay_hi & 0x80) == 0) {
        uVar5 = compressor_stop__e942();
        return uVar5;
      }
      compressor_offdelay_lo = 0xc;
    }
    else {
      compressor_offdelay_lo = 0;
    }
    compressor_offdelay_hi = 0;
    bVar4 = LATG;
    LATG = bVar4 & 0xf7;
    fan_start_runon();
    puVar2 = (undefined1 *)((short)in_FSR1 + 1);
    *(undefined1 *)in_FSR1 = 0;
    ui_get_ui_compressor_indicator_4bd8();
    *puVar2 = *puVar2;
    puVar2[-1] = 0xc;
    stat_counter_save();
    *puVar2 = *puVar2;
    cVar3 = stat_CMM - compressor_run_minutes;
    if (stat_CMM < compressor_run_minutes) {
      stat_CMM = compressor_run_minutes;
      puVar2[-1] = 0;
      stat_byte_save(cVar3);
      *puVar2 = *puVar2;
    }
    return 0;
  }
  return 1;
}

