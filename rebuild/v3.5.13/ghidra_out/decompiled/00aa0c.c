// address 0x00aa0c

/* Re-apply the heater power after a fault */

void heating_restart_heater(void)

{
  byte bVar1;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  byte in_FramePointer1_00000000;
  
  bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x6f);
  if (bVar1 < in_FramePointer1_00000000) {
    heating_callw_heater_apply(bVar1 - in_FramePointer1_00000000);
  }
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  heating_c18_epilogue();
  return;
}

