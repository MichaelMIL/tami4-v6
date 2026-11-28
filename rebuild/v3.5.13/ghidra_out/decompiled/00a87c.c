// address 0x00a87c

/* part of task_heating (@c606); Priority 4 task: hot tank thermostat (normal/sleep/extra-hot), boil
   and fault detection [v3.47 match fuzzy 0.95] */

void task_heating__c808(void)

{
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 uVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  bool bVar10;
  byte in_FramePointer1_00000000;
  char in_FramePointer2_00000003;
  
  bVar7 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x6f);
  bVar8 = bVar7 - in_FramePointer1_00000000;
  if (bVar7 < in_FramePointer1_00000000) {
    puVar1 = &FramePointer20x0001;
    bVar7 = in_FramePointer2_00000003 - 1;
    if (((bVar7 ^ *(byte *)((ushort)unaff_BSR * 0x100 + 0x70)) & 0x80) == 0) {
      task_heating__c81c();
      return;
    }
    bVar8 = bVar7 * '\x02' | in_FramePointer2_00000003 != '\0';
    if (-1 < (char)bVar7) {
      heating_get_sleep_target(bVar8);
      heating_set_frame_arg1();
      if ((heating_flags & 1) == 0) {
        uVar6 = 0x2f;
      }
      else {
        uVar6 = 0x2e;
      }
      heating_read_param_tmp(uVar6);
      *(undefined1 *)in_FSR1 = puVar1[3];
      *(char *)in_FSR1 = *(char *)in_FSR1 - puVar1[5];
      puVar3 = puVar1 + 3;
      puVar2 = puVar1 + 3;
      puVar1[5] = *(undefined1 *)in_FSR1;
      if (DAT_DATA_0275 + -1 == '\0') {
        bVar7 = heating_arg1_xor_top(0);
        if ((bVar7 & 0x80) == 0) {
          task_heating__c856();
          return;
        }
        pbVar5 = puVar2;
        if (*(char *)in_FSR1 < '\0') {
LAB_CODE_00a8ee:
          uVar6 = 1;
        }
        else {
          pbVar5 = puVar2 + 1;
          bVar7 = puVar2[3];
          *(byte *)in_FSR1 = bVar7;
          if (((bVar7 ^ DAT_DATA_0270) & 0x80) == 0) {
            heating_sleep_check();
            return;
          }
          if (*(char *)in_FSR1 < '\0') goto LAB_CODE_00a8ee;
          uVar6 = 0;
          pbVar5 = puVar2 + 1;
        }
        *pbVar5 = uVar6;
      }
      else {
        bVar7 = heating_arg1_xor_top(DAT_DATA_0275 + -1);
        if ((bVar7 & 0x80) == 0) {
          heating_sleep_check_b();
          return;
        }
        puVar4 = puVar3;
        if (*(char *)in_FSR1 < '\0') {
          puVar4 = puVar3 + 1;
          pbVar5 = puVar3 + 1;
          bVar7 = puVar3[3];
          *(byte *)in_FSR1 = bVar7;
          if (((bVar7 ^ DAT_DATA_0270) & 0x80) == 0) {
            task_heating__c86a();
            return;
          }
          if (-1 < *(char *)in_FSR1) goto LAB_CODE_00a91a;
          uVar6 = 1;
        }
        else {
LAB_CODE_00a91a:
          uVar6 = 0;
          pbVar5 = puVar4;
        }
        *pbVar5 = uVar6;
      }
      bVar8 = *pbVar5;
      if (bVar8 == 0) {
        cVar9 = heating_set_power_tank_type(0);
        if (cVar9 == '\0') {
          bVar10 = DAT_DATA_0275 != '\0';
          if (DAT_DATA_0275 == '\x01') {
            heating_read_param_to_arg1(0x4c);
            uVar6 = 0x17;
          }
          else {
            uVar6 = 0x18;
          }
          heating_read_param_tmp(uVar6);
          heating_frame_cmp3(1);
          bVar7 = mod_get_hot_temp_top_ca00();
          if ((bVar7 & 0x80) == 0) {
            task_heating__c8ae();
            return;
          }
          if (*(char *)in_FSR1 < '\0') {
            bVar10 = DAT_DATA_0275 != '\0';
            if (DAT_DATA_0275 == '\x01') {
              uVar6 = heating_read_param(0x4c);
              *(undefined1 *)in_FSR1 = uVar6;
              pbVar5[3] = *(undefined1 *)in_FSR1;
              uVar6 = 0x19;
            }
            else {
              uVar6 = 0x1a;
            }
            heating_read_param_tmp(uVar6);
            bVar7 = heating_frame_cmp3(2);
            *(byte *)in_FSR1 = bVar7;
            if (((bVar7 ^ DAT_DATA_0270) & 0x80) == 0) {
              task_heating__c8d0();
              return;
            }
            if (-1 < *(char *)in_FSR1) {
              heating_callw_heater_apply(*(char *)in_FSR1 << 1 | bVar10);
            }
          }
          else {
            heating_callw_heater_apply(*(char *)in_FSR1 << 1 | bVar10);
          }
        }
        goto LAB_CODE_00a98e;
      }
    }
  }
  heating_stop_heater(bVar8);
LAB_CODE_00a98e:
  if ((byte)in_FSR1 < 4) {
    *(undefined1 *)((ushort)in_FSR1 & 0xff00) = *(undefined1 *)((ushort)in_FSR1 & 0xff00);
  }
  heating_c18_epilogue((byte)in_FSR1 - 4);
  return;
}

