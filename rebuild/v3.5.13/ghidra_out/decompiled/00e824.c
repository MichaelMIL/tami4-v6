// address 0x00e824

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* part of compressor_stop (@e926); Stop compressor, start restart delay, log run time [v3.47 match
   graph+similar 0.97] */

undefined1 compressor_stop__e942(byte param_1)

{
  byte bVar1;
  byte bVar2;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar3;
  char cVar4;
  bool bVar5;
  
  bVar5 = param_1 <= *(byte *)((ushort)unaff_BSR * 0x100 + 0x82);
  bVar2 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x83);
  bVar1 = ~bVar5;
  cVar4 = bVar2 - ~bVar5;
  if (bVar1 <= bVar2 && bVar2 == bVar1) {
    cVar4 = '\f';
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0x82) = 0xc;
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0x83) = 0;
  }
  bVar1 = LATG;
  LATG = bVar1 & 0xf7;
  fan_start_runon(cVar4);
  puVar3 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = 0;
  ui_get_ui_compressor_indicator_4bd8();
  *puVar3 = *puVar3;
  puVar3[-1] = 0xc;
  stat_counter_save();
  *puVar3 = *puVar3;
  cVar4 = stat_CMM - compressor_run_minutes;
  if (stat_CMM < compressor_run_minutes) {
    stat_CMM = compressor_run_minutes;
    puVar3[-1] = 0;
    stat_byte_save(cVar4);
    *puVar3 = *puVar3;
  }
  return 0;
}

