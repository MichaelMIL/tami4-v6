// address 0x00a792

/* Normal-mode thermostat on the top sensor */

void heating_normal_control(void)

{
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  char *pcVar4;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  char cVar5;
  byte bVar6;
  undefined1 uVar7;
  bool bVar8;
  byte in_FramePointer1_00000000;
  
  bVar6 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x6f);
  if (bVar6 < in_FramePointer1_00000000) {
    hot_dispense_allowed_clear(bVar6 - in_FramePointer1_00000000);
  }
  cVar5 = heating_read_param_to_arg1(0x14);
  *(undefined1 *)in_FSR1 = *(undefined1 *)((short)in_FSR2 + (short)cVar5 + 1);
  puVar2 = (undefined1 *)((short)in_FSR2 + 2);
  puVar1 = (undefined1 *)((short)in_FSR2 + 2);
  *(undefined1 *)((short)in_FSR2 + 4) = *(undefined1 *)in_FSR1;
  if (DAT_DATA_0275 + -1 != '\0') {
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
      uVar7 = 1;
    }
    else {
LAB_CODE_00a91a:
      uVar7 = 0;
      pcVar4 = puVar3;
    }
    *pcVar4 = uVar7;
    goto LAB_CODE_00a922;
  }
  bVar6 = heating_arg1_xor_top(0);
  if ((bVar6 & 0x80) == 0) {
    task_heating__c856();
    return;
  }
  pcVar4 = puVar1;
  if (*(char *)in_FSR1 < '\0') {
LAB_CODE_00a8ee:
    uVar7 = 1;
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
    uVar7 = 0;
    pcVar4 = puVar1 + 1;
  }
  *pcVar4 = uVar7;
LAB_CODE_00a922:
  if (*pcVar4 == '\0') {
    cVar5 = heating_set_power_tank_type(0);
    if (cVar5 == '\0') {
      bVar8 = DAT_DATA_0275 != '\0';
      if (DAT_DATA_0275 == '\x01') {
        heating_read_param_to_arg1(0x4c);
        uVar7 = 0x17;
      }
      else {
        uVar7 = 0x18;
      }
      heating_read_param_tmp(uVar7);
      heating_frame_cmp3(1);
      bVar6 = mod_get_hot_temp_top_ca00();
      if ((bVar6 & 0x80) == 0) {
        task_heating__c8ae();
        return;
      }
      if (*(char *)in_FSR1 < '\0') {
        bVar8 = DAT_DATA_0275 != '\0';
        if (DAT_DATA_0275 == '\x01') {
          uVar7 = heating_read_param(0x4c);
          *(undefined1 *)in_FSR1 = uVar7;
          pcVar4[3] = *(undefined1 *)in_FSR1;
          uVar7 = 0x19;
        }
        else {
          uVar7 = 0x1a;
        }
        heating_read_param_tmp(uVar7);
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

