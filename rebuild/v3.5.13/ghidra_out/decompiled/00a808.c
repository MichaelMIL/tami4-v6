// address 0x00a808

/* Select the control path from system_get_mode */

void heating_control_by_mode(void)

{
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  byte bVar7;
  byte bVar8;
  char cVar9;
  undefined1 uVar10;
  bool bVar11;
  
  bVar7 = system_get_mode();
  if (bVar7 == 1) {
    bVar8 = heating_read_param(0x1d);
    bVar7 = hot_temp_top - bVar8;
    if (bVar8 <= hot_temp_top) {
      bVar8 = heating_read_param(0x1d);
      unaff_BSR = 2;
      bVar7 = DAT_DATA_0270 - bVar8;
      if (bVar8 <= DAT_DATA_0270) {
        cVar9 = hot_dispense_allowed_get();
        if (cVar9 == '\0') {
          heating_allow_dispense_update();
          return;
        }
        goto LAB_CODE_00a85e;
      }
    }
    unaff_BSR = 2;
    heating_dispense_allowed_eq1(bVar7);
joined_c0x00a852:
    if (bVar7 == 0) {
      hot_dispense_allowed_clear();
    }
  }
  else {
    bVar8 = mod_get_hot_temp_top_ca00(10);
    if ((bVar8 & 0x80) == 0) {
      heating_top_control();
      return;
    }
    bVar7 = *(char *)in_FSR1 << 1 | bVar7 < 2;
    if (-1 < *(char *)in_FSR1) {
      heating_dispense_allowed_eq1(bVar7);
      goto joined_c0x00a852;
    }
    cVar9 = hot_dispense_allowed_get();
    if (cVar9 == '\0') {
      heating_allow_dispense_update();
      return;
    }
  }
LAB_CODE_00a85e:
  heating_power_level_update();
  cVar9 = heating_read_param_to_arg1(0x15);
  *(undefined1 *)in_FSR1 = *(undefined1 *)((short)in_FSR2 + (short)cVar9 + 1);
  *(undefined1 *)((short)in_FSR2 + 4) = *(undefined1 *)in_FSR1;
  puVar1 = (undefined1 *)((short)in_FSR2 + 3);
  cVar9 = *(char *)((short)in_FSR2 + 4);
  bVar7 = mod_get_hot_temp_top_ca00(cVar9 + -1);
  if ((bVar7 & 0x80) == 0) {
    task_heating__c808();
    return;
  }
  bVar7 = *(char *)in_FSR1 << 1 | cVar9 != '\0';
  if (-1 < *(char *)in_FSR1) {
    puVar2 = puVar1 + 1;
    cVar9 = puVar1[3];
    bVar7 = cVar9 - 1;
    *(byte *)in_FSR1 = bVar7;
    if (((bVar7 ^ *(byte *)((ushort)unaff_BSR * 0x100 + 0x70)) & 0x80) == 0) {
      task_heating__c81c();
      return;
    }
    bVar7 = *(char *)in_FSR1 << 1 | cVar9 != '\0';
    if (-1 < *(char *)in_FSR1) {
      heating_get_sleep_target(bVar7);
      heating_set_frame_arg1();
      if ((heating_flags & 1) == 0) {
        uVar10 = 0x2f;
      }
      else {
        uVar10 = 0x2e;
      }
      heating_read_param_tmp(uVar10);
      *(undefined1 *)in_FSR1 = puVar2[3];
      *(char *)in_FSR1 = *(char *)in_FSR1 - puVar2[5];
      puVar4 = puVar2 + 3;
      puVar3 = puVar2 + 3;
      puVar2[5] = *(undefined1 *)in_FSR1;
      if (DAT_DATA_0275 + -1 == '\0') {
        bVar7 = heating_arg1_xor_top(0);
        if ((bVar7 & 0x80) == 0) {
          task_heating__c856();
          return;
        }
        pbVar6 = puVar3;
        if (*(char *)in_FSR1 < '\0') {
LAB_CODE_00a8ee:
          uVar10 = 1;
        }
        else {
          pbVar6 = puVar3 + 1;
          bVar7 = puVar3[3];
          *(byte *)in_FSR1 = bVar7;
          if (((bVar7 ^ DAT_DATA_0270) & 0x80) == 0) {
            heating_sleep_check();
            return;
          }
          if (*(char *)in_FSR1 < '\0') goto LAB_CODE_00a8ee;
          uVar10 = 0;
          pbVar6 = puVar3 + 1;
        }
        *pbVar6 = uVar10;
      }
      else {
        bVar7 = heating_arg1_xor_top(DAT_DATA_0275 + -1);
        if ((bVar7 & 0x80) == 0) {
          heating_sleep_check_b();
          return;
        }
        puVar5 = puVar4;
        if (*(char *)in_FSR1 < '\0') {
          puVar5 = puVar4 + 1;
          pbVar6 = puVar4 + 1;
          bVar7 = puVar4[3];
          *(byte *)in_FSR1 = bVar7;
          if (((bVar7 ^ DAT_DATA_0270) & 0x80) == 0) {
            task_heating__c86a();
            return;
          }
          if (-1 < *(char *)in_FSR1) goto LAB_CODE_00a91a;
          uVar10 = 1;
        }
        else {
LAB_CODE_00a91a:
          uVar10 = 0;
          pbVar6 = puVar5;
        }
        *pbVar6 = uVar10;
      }
      bVar7 = *pbVar6;
      if (bVar7 == 0) {
        cVar9 = heating_set_power_tank_type(0);
        if (cVar9 == '\0') {
          bVar11 = DAT_DATA_0275 != '\0';
          if (DAT_DATA_0275 == '\x01') {
            heating_read_param_to_arg1(0x4c);
            uVar10 = 0x17;
          }
          else {
            uVar10 = 0x18;
          }
          heating_read_param_tmp(uVar10);
          heating_frame_cmp3(1);
          bVar7 = mod_get_hot_temp_top_ca00();
          if ((bVar7 & 0x80) == 0) {
            task_heating__c8ae();
            return;
          }
          if (*(char *)in_FSR1 < '\0') {
            bVar11 = DAT_DATA_0275 != '\0';
            if (DAT_DATA_0275 == '\x01') {
              uVar10 = heating_read_param(0x4c);
              *(undefined1 *)in_FSR1 = uVar10;
              pbVar6[3] = *(undefined1 *)in_FSR1;
              uVar10 = 0x19;
            }
            else {
              uVar10 = 0x1a;
            }
            heating_read_param_tmp(uVar10);
            bVar7 = heating_frame_cmp3(2);
            *(byte *)in_FSR1 = bVar7;
            if (((bVar7 ^ DAT_DATA_0270) & 0x80) == 0) {
              task_heating__c8d0();
              return;
            }
            if (-1 < *(char *)in_FSR1) {
              heating_callw_heater_apply(*(char *)in_FSR1 << 1 | bVar11);
            }
          }
          else {
            heating_callw_heater_apply(*(char *)in_FSR1 << 1 | bVar11);
          }
        }
        goto LAB_CODE_00a98e;
      }
    }
  }
  heating_stop_heater(bVar7);
LAB_CODE_00a98e:
  if ((byte)in_FSR1 < 4) {
    *(undefined1 *)((ushort)in_FSR1 & 0xff00) = *(undefined1 *)((ushort)in_FSR1 & 0xff00);
  }
  heating_c18_epilogue((byte)in_FSR1 - 4);
  return;
}

