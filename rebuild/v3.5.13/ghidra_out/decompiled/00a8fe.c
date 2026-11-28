// address 0x00a8fe

/* Sleep-mode temperature check (top sensor) */

void heating_sleep_check_b(void)

{
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar1;
  char *pcVar2;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 uVar3;
  char cVar4;
  byte bVar5;
  bool bVar6;
  byte in_FramePointer1_00000000;
  byte in_FramePointer2_00000003;
  
  puVar1 = (undefined1 *)in_FSR2;
  if (in_FramePointer1_00000000 <= *(byte *)((ushort)unaff_BSR * 0x100 + 0x6f)) {
    puVar1 = &FramePointer20x0001;
    pcVar2 = &FramePointer20x0001;
    if (((in_FramePointer2_00000003 ^ *(byte *)((ushort)unaff_BSR * 0x100 + 0x70)) & 0x80) == 0) {
      task_heating__c86a();
      return;
    }
    if ((char)in_FramePointer2_00000003 < '\0') {
      uVar3 = 1;
      goto LAB_CODE_00a920;
    }
  }
  uVar3 = 0;
  pcVar2 = puVar1;
LAB_CODE_00a920:
  *pcVar2 = uVar3;
  if (*pcVar2 == '\0') {
    cVar4 = heating_set_power_tank_type(0);
    if (cVar4 == '\0') {
      bVar6 = DAT_DATA_0275 != '\0';
      if (DAT_DATA_0275 == '\x01') {
        heating_read_param_to_arg1(0x4c);
        uVar3 = 0x17;
      }
      else {
        uVar3 = 0x18;
      }
      heating_read_param_tmp(uVar3);
      heating_frame_cmp3(1);
      bVar5 = mod_get_hot_temp_top_ca00();
      if ((bVar5 & 0x80) == 0) {
        task_heating__c8ae();
        return;
      }
      if (*(char *)in_FSR1 < '\0') {
        bVar6 = DAT_DATA_0275 != '\0';
        if (DAT_DATA_0275 == '\x01') {
          uVar3 = heating_read_param(0x4c);
          *(undefined1 *)in_FSR1 = uVar3;
          pcVar2[3] = *(undefined1 *)in_FSR1;
          uVar3 = 0x19;
        }
        else {
          uVar3 = 0x1a;
        }
        heating_read_param_tmp(uVar3);
        bVar5 = heating_frame_cmp3(2);
        *(byte *)in_FSR1 = bVar5;
        if (((bVar5 ^ DAT_DATA_0270) & 0x80) == 0) {
          task_heating__c8d0();
          return;
        }
        if (-1 < *(char *)in_FSR1) {
          heating_callw_heater_apply(*(char *)in_FSR1 << 1 | bVar6);
        }
      }
      else {
        heating_callw_heater_apply(*(char *)in_FSR1 << 1 | bVar6);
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

