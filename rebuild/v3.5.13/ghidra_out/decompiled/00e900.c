// address 0x00e900

/* part of compressor_minute_tick (@e9b2); Per minute: run time, maximum run time (TCOMPMAXON) then
   forced pause (TCOMPPAUSEMIN) */

byte compressor_minute_tick__ea08(byte param_1)

{
  byte bVar1;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  char cVar3;
  byte bVar4;
  bool bVar5;
  
  bVar5 = param_1 <= *(byte *)((ushort)unaff_BSR * 0x100 + 0x82);
  bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x83);
  bVar4 = ~bVar5;
  cVar3 = bVar1 - ~bVar5;
  if (bVar4 <= bVar1 && bVar1 == bVar4) {
    cVar3 = '\f';
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0x82) = 0xc;
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0x83) = 0;
  }
  puVar2 = &FramePointer10x0001;
  fan_set_runon_minutes(cVar3);
  *puVar2 = *puVar2;
  puVar2[-1] = 0;
  ui_get_ui_compressor_indicator_4bd8();
  *puVar2 = *puVar2;
  bVar4 = compressor_fault << 1 | bVar1 != bVar4;
  if (-1 < compressor_fault) {
    bVar4 = 0x84;
    compressor_fault = -0x7c;
  }
  return bVar4;
}

