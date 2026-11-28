// address 0x00a914

/* part of task_heating (@c606); Priority 4 task: hot tank thermostat (normal/sleep/extra-hot), boil
   and fault detection [v3.47 match graph 0.48] */

void task_heating__c86a(void)

{
  BADSPACEBASE *in_FSR2;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  bool bVar4;
  byte in_FramePointer1_00000000;
  
  if (*(byte *)((ushort)unaff_BSR * 0x100 + 0x70) < in_FramePointer1_00000000) {
    cVar1 = heating_set_power_tank_type(0);
    if (cVar1 == '\0') {
      bVar4 = DAT_DATA_0275 != '\0';
      if (DAT_DATA_0275 == '\x01') {
        heating_read_param_to_arg1(0x4c);
        uVar2 = 0x17;
      }
      else {
        uVar2 = 0x18;
      }
      heating_read_param_tmp(uVar2);
      heating_frame_cmp3(1);
      bVar3 = mod_get_hot_temp_top_ca00();
      if ((bVar3 & 0x80) == 0) {
        task_heating__c8ae();
        return;
      }
      if (*(char *)in_FSR1 < '\0') {
        bVar4 = DAT_DATA_0275 != '\0';
        if (DAT_DATA_0275 == '\x01') {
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
          heating_callw_heater_apply(*(char *)in_FSR1 << 1 | bVar4);
        }
      }
      else {
        heating_callw_heater_apply(*(char *)in_FSR1 << 1 | bVar4);
      }
    }
  }
  else {
    heating_stop_heater();
  }
  if ((byte)in_FSR1 < 4) {
    *(undefined1 *)((ushort)in_FSR1 & 0xff00) = *(undefined1 *)((ushort)in_FSR1 & 0xff00);
  }
  heating_c18_epilogue((byte)in_FSR1 - 4);
  return;
}

