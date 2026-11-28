// address 0x00a8ce

/* part of task_heating (@c606); Priority 4 task: hot tank thermostat (normal/sleep/extra-hot), boil
   and fault detection [v3.47 match graph+similar 0.86] */

void task_heating__c856(void)

{
  BADSPACEBASE *in_FSR2;
  char *pcVar1;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  bool bVar5;
  byte in_FramePointer1_00000000;
  byte in_FramePointer2_00000003;
  
  pcVar1 = (char *)in_FSR2;
  if (*(byte *)((ushort)unaff_BSR * 0x100 + 0x6f) < in_FramePointer1_00000000) {
    pcVar1 = &FramePointer20x0001;
    if (((in_FramePointer2_00000003 ^ *(byte *)((ushort)unaff_BSR * 0x100 + 0x70)) & 0x80) == 0) {
      heating_sleep_check();
      return;
    }
    if (-1 < (char)in_FramePointer2_00000003) {
      uVar2 = 0;
      pcVar1 = &FramePointer20x0001;
      goto LAB_CODE_00a8f0;
    }
  }
  uVar2 = 1;
LAB_CODE_00a8f0:
  *pcVar1 = uVar2;
  if (*pcVar1 == '\0') {
    cVar3 = heating_set_power_tank_type(0);
    if (cVar3 == '\0') {
      bVar5 = DAT_DATA_0275 != '\0';
      if (DAT_DATA_0275 == '\x01') {
        heating_read_param_to_arg1(0x4c);
        uVar2 = 0x17;
      }
      else {
        uVar2 = 0x18;
      }
      heating_read_param_tmp(uVar2);
      heating_frame_cmp3(1);
      bVar4 = mod_get_hot_temp_top_ca00();
      if ((bVar4 & 0x80) == 0) {
        task_heating__c8ae();
        return;
      }
      if (*(char *)in_FSR1 < '\0') {
        bVar5 = DAT_DATA_0275 != '\0';
        if (DAT_DATA_0275 == '\x01') {
          uVar2 = heating_read_param(0x4c);
          *(undefined1 *)in_FSR1 = uVar2;
          pcVar1[3] = *(undefined1 *)in_FSR1;
          uVar2 = 0x19;
        }
        else {
          uVar2 = 0x1a;
        }
        heating_read_param_tmp(uVar2);
        bVar4 = heating_frame_cmp3(2);
        *(byte *)in_FSR1 = bVar4;
        if (((bVar4 ^ DAT_DATA_0270) & 0x80) == 0) {
          task_heating__c8d0();
          return;
        }
        if (-1 < *(char *)in_FSR1) {
          heating_callw_heater_apply(*(char *)in_FSR1 << 1 | bVar5);
        }
      }
      else {
        heating_callw_heater_apply(*(char *)in_FSR1 << 1 | bVar5);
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

