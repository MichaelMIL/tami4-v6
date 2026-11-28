// address 0x00a892

/* part of task_heating (@c606); Priority 4 task: hot tank thermostat (normal/sleep/extra-hot), boil
   and fault detection [v3.47 match graph 0.53] */

void task_heating__c81c(void)

{
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  char *pcVar4;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 uVar5;
  byte bVar6;
  char cVar7;
  bool bVar8;
  byte in_FramePointer1_00000000;
  
  bVar6 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x70);
  if (bVar6 < in_FramePointer1_00000000) {
    heating_get_sleep_target(bVar6 - in_FramePointer1_00000000);
    heating_set_frame_arg1();
    if ((heating_flags & 1) == 0) {
      uVar5 = 0x2f;
    }
    else {
      uVar5 = 0x2e;
    }
    heating_read_param_tmp(uVar5);
    *(undefined1 *)in_FSR1 = *(undefined1 *)((short)in_FSR2 + 3);
    *(char *)in_FSR1 = *(char *)in_FSR1 - *(char *)((short)in_FSR2 + 5);
    puVar2 = (undefined1 *)((short)in_FSR2 + 3);
    puVar1 = (undefined1 *)((short)in_FSR2 + 3);
    *(undefined1 *)((short)in_FSR2 + 5) = *(undefined1 *)in_FSR1;
    if (DAT_DATA_0275 + -1 == '\0') {
      bVar6 = heating_arg1_xor_top(0);
      if ((bVar6 & 0x80) == 0) {
        task_heating__c856();
        return;
      }
      pcVar4 = puVar1;
      if (*(char *)in_FSR1 < '\0') {
LAB_CODE_00a8ee:
        uVar5 = 1;
      }
      else {
        pcVar4 = puVar1 + 1;
        bVar6 = puVar1[3];
        *(byte *)in_FSR1 = bVar6;
        if (((bVar6 ^ DAT_DATA_0270) & 0x80) == 0) {
          heating_sleep_check();
          return;
        }
        if (*(char *)in_FSR1 < '\0') goto LAB_CODE_00a8ee;
        uVar5 = 0;
        pcVar4 = puVar1 + 1;
      }
      *pcVar4 = uVar5;
    }
    else {
      bVar6 = heating_arg1_xor_top(DAT_DATA_0275 + -1);
      if ((bVar6 & 0x80) == 0) {
        heating_sleep_check_b();
        return;
      }
      puVar3 = puVar2;
      if (*(char *)in_FSR1 < '\0') {
        puVar3 = puVar2 + 1;
        pcVar4 = puVar2 + 1;
        bVar6 = puVar2[3];
        *(byte *)in_FSR1 = bVar6;
        if (((bVar6 ^ DAT_DATA_0270) & 0x80) == 0) {
          task_heating__c86a();
          return;
        }
        if (-1 < *(char *)in_FSR1) goto LAB_CODE_00a91a;
        uVar5 = 1;
      }
      else {
LAB_CODE_00a91a:
        uVar5 = 0;
        pcVar4 = puVar3;
      }
      *pcVar4 = uVar5;
    }
    if (*pcVar4 == '\0') {
      cVar7 = heating_set_power_tank_type(0);
      if (cVar7 == '\0') {
        bVar8 = DAT_DATA_0275 != '\0';
        if (DAT_DATA_0275 == '\x01') {
          heating_read_param_to_arg1(0x4c);
          uVar5 = 0x17;
        }
        else {
          uVar5 = 0x18;
        }
        heating_read_param_tmp(uVar5);
        heating_frame_cmp3(1);
        bVar6 = mod_get_hot_temp_top_ca00();
        if ((bVar6 & 0x80) == 0) {
          task_heating__c8ae();
          return;
        }
        if (*(char *)in_FSR1 < '\0') {
          bVar8 = DAT_DATA_0275 != '\0';
          if (DAT_DATA_0275 == '\x01') {
            uVar5 = heating_read_param(0x4c);
            *(undefined1 *)in_FSR1 = uVar5;
            pcVar4[3] = *(undefined1 *)in_FSR1;
            uVar5 = 0x19;
          }
          else {
            uVar5 = 0x1a;
          }
          heating_read_param_tmp(uVar5);
          bVar6 = heating_frame_cmp3(2);
          *(byte *)in_FSR1 = bVar6;
          if (((bVar6 ^ DAT_DATA_0270) & 0x80) == 0) {
            task_heating__c8d0();
            return;
          }
          if (-1 < *(char *)in_FSR1) {
            heating_callw_heater_apply(*(char *)in_FSR1 << 1 | bVar8);
          }
        }
        else {
          heating_callw_heater_apply(*(char *)in_FSR1 << 1 | bVar8);
        }
      }
      goto LAB_CODE_00a98e;
    }
  }
  heating_stop_heater();
LAB_CODE_00a98e:
  if ((byte)in_FSR1 < 4) {
    *(undefined1 *)((ushort)in_FSR1 & 0xff00) = *(undefined1 *)((ushort)in_FSR1 & 0xff00);
  }
  heating_c18_epilogue((byte)in_FSR1 - 4);
  return;
}

