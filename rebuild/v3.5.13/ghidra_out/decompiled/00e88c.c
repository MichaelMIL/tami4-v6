// address 0x00e88c

/* Per minute: run time, maximum run time (TCOMPMAXON) then forced pause (TCOMPPAUSEMIN) [v3.47
   match graph+similar 0.78] */

byte compressor_minute_tick(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  
  bVar2 = system_get_r2bb();
  bVar3 = compressor_run_minutes;
  if (bVar2 != 0) {
    return bVar2;
  }
  bVar2 = LATG;
  if ((bVar2 & 8) == 0) {
    bVar3 = 0;
  }
  else {
    c18_tmp0 = compressor_run_minutes;
    c18_tmp1 = 0;
    bVar6 = 0xfe < compressor_run_minutes != true;
    if (!bVar6) {
      compressor_run_minutes = compressor_run_minutes + 1;
    }
    bVar6 = bVar6 || 0xfe < bVar3;
    if (compressor_maxon_hi != 0 || compressor_maxon_lo != 0) {
      bVar5 = compressor_maxon_lo != 0;
      compressor_maxon_lo = compressor_maxon_lo - 1;
      bVar6 = compressor_maxon_hi != ~bVar5;
      compressor_maxon_hi = compressor_maxon_hi - ~bVar5;
    }
    bVar3 = compressor_maxon_hi | compressor_maxon_lo;
    if (bVar3 == 0) {
      bVar5 = (char)DAT_DATA_0287 < '\0';
      bVar3 = DAT_DATA_0287 << 1 | bVar6;
      if (!bVar5) {
        bVar2 = ~(DAT_DATA_0286 == '\0');
        bVar5 = bVar2 != 0 || DAT_DATA_0287 < -bVar2;
        bVar3 = -~(DAT_DATA_0286 == '\0') - DAT_DATA_0287;
        if (bVar2 == 0 && DAT_DATA_0287 >= -bVar2) {
          bVar6 = DAT_DATA_0286 != '\0';
          DAT_DATA_0286 = DAT_DATA_0286 + -1;
          DAT_DATA_0287 = DAT_DATA_0287 - ~bVar6;
          compressor_fault = 0;
          bVar3 = compressor_stop();
          return bVar3;
        }
      }
      bVar2 = LATG;
      LATG = bVar2 & 0xf7;
      compressor_output_enable = 0;
      cVar4 = is_factory_jumper(bVar3);
      if (cVar4 == '\0') {
        cVar4 = compressor_read_param(0x2d);
        compressor_set_offdelay(cVar4 * '\x06');
        if ((compressor_offdelay_hi & 0x80) == 0) {
          bVar3 = compressor_minute_tick__ea08();
          return bVar3;
        }
        bVar5 = false;
        compressor_offdelay_lo = 0xc;
      }
      else {
        compressor_offdelay_lo = 0;
      }
      compressor_offdelay_hi = 0;
      puVar1 = (undefined1 *)((short)in_FSR1 + 1);
      *(undefined1 *)in_FSR1 = compressor_offdelay_lo;
      fan_set_runon_minutes();
      *puVar1 = *puVar1;
      puVar1[-1] = 0;
      ui_get_ui_compressor_indicator_4bd8();
      *puVar1 = *puVar1;
      bVar3 = compressor_fault << 1 | bVar5;
      if (-1 < compressor_fault) {
        bVar3 = 0x84;
        compressor_fault = -0x7c;
      }
    }
  }
  return bVar3;
}

