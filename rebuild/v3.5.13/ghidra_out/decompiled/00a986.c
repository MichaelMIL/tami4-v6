// address 0x00a986

/* part of task_heating (@c606); Priority 4 task: hot tank thermostat (normal/sleep/extra-hot), boil
   and fault detection [v3.47 match graph 0.30] */

void task_heating__c8d0(void)

{
  byte bVar1;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  byte in_FramePointer1_00000000;
  
  bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x70);
  if (bVar1 < in_FramePointer1_00000000) {
    heating_callw_heater_apply(bVar1 - in_FramePointer1_00000000);
  }
  if ((byte)in_FSR1 < 4) {
    *(undefined1 *)((ushort)in_FSR1 & 0xff00) = *(undefined1 *)((ushort)in_FSR1 & 0xff00);
  }
  heating_c18_epilogue((byte)in_FSR1 - 4);
  return;
}

