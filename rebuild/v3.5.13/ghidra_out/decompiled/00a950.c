// address 0x00a950

/* part of task_heating (@c606); Priority 4 task: hot tank thermostat (normal/sleep/extra-hot), boil
   and fault detection [v3.47 match graph+similar 0.65] */

void task_heating__c8ae(void)

{
  char cVar1;
  BADSPACEBASE *in_FSR2;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 uVar2;
  byte bVar3;
  byte in_FramePointer1_00000000;
  
  bVar3 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x6f);
  if (bVar3 < in_FramePointer1_00000000) {
    heating_callw_heater_apply(bVar3 - in_FramePointer1_00000000);
  }
  else {
    cVar1 = *(char *)((ushort)unaff_BSR * 0x100 + 0x75);
    if (cVar1 == '\x01') {
      uVar2 = heating_read_param(0x4c);
      *(undefined1 *)in_FSR1 = uVar2;
      *(undefined1 *)((short)in_FSR2 + 3) = *(undefined1 *)in_FSR1;
      uVar2 = 0x19;
    }
    else {
      uVar2 = 0x1a;
    }
    heating_read_param_tmp(uVar2);
    bVar3 = heating_frame_cmp3(2);
    *(byte *)in_FSR1 = bVar3;
    if (((bVar3 ^ DAT_DATA_0270) & 0x80) == 0) {
      task_heating__c8d0();
      return;
    }
    if (-1 < *(char *)in_FSR1) {
      heating_callw_heater_apply(*(char *)in_FSR1 << 1 | cVar1 != '\0');
    }
  }
  if ((byte)in_FSR1 < 4) {
    *(undefined1 *)((ushort)in_FSR1 & 0xff00) = *(undefined1 *)((ushort)in_FSR1 & 0xff00);
  }
  heating_c18_epilogue((byte)in_FSR1 - 4);
  return;
}

