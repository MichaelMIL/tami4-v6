// address 0x00a742

/* WARNING: Removing unreachable block (CODE,0x00a75a) */
/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Read the hot sensors, check for sensor faults (heating_sensor_fault_check), heater off on fault
    */

void heating_check_sensors(void)

{
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  BADSPACEBASE *in_FSR1;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte bVar11;
  char cVar12;
  undefined1 uVar13;
  bool bVar14;
  
  heating_c18_prologue();
  pbVar8 = (byte *)CONCAT11((char)((ushort)in_FSR1 >> 8),(char)in_FSR1 + '\x04');
  pbVar9 = pbVar8 + 1;
  *pbVar8 = DAT_DATA_0270;
  bVar11 = heating_sensor_fault_check_w();
  pbVar10 = pbVar9;
  if ((char)in_FSR1 + '\x04' == '\0') goto LAB_CODE_00a926;
  pbVar10 = pbVar9 + 1;
  *pbVar9 = hot_temp_top;
  heating_sensor_fault_check_w();
  cVar12 = heating_read_param_tmp(0x13);
  puVar1 = (undefined1 *)((short)in_FSR2 + 1);
  if (hot_temp_top + *(char *)((short)in_FSR2 + (short)cVar12 + 1) <= DAT_DATA_0270) {
    bVar11 = 0;
    if ((heating_fault != 0x8a) &&
       (bVar11 = heating_fault << 1 | 0x89 < heating_fault, -1 < (char)heating_fault)) {
      bVar11 = 0x8a;
      heating_fault = 0x8a;
    }
    heater_off(bVar11);
    goto LAB_CODE_00a98e;
  }
  heating_read_param_to_arg1(0x1d);
  if (DAT_DATA_0275 == '\x01') {
    bVar11 = heating_arg1_xor_top(0);
    if ((bVar11 & 0x80) == 0) {
      heating_normal_control();
      return;
    }
    if (-1 < (char)*pbVar10) {
      hot_dispense_allowed_clear(*pbVar10 << 1 | 1);
    }
    cVar12 = heating_read_param_to_arg1(0x14);
    puVar4 = puVar1 + 1;
    *pbVar10 = puVar1[(short)cVar12 + 1];
LAB_CODE_00a8b8:
    puVar6 = puVar4 + 1;
    puVar5 = puVar4 + 1;
    puVar4[3] = *pbVar10;
    if (DAT_DATA_0275 + -1 == '\0') {
      bVar11 = heating_arg1_xor_top(0);
      if ((bVar11 & 0x80) == 0) {
        task_heating__c856();
        return;
      }
      pbVar7 = puVar5;
      if ((char)*pbVar10 < '\0') {
LAB_CODE_00a8ee:
        uVar13 = 1;
      }
      else {
        pbVar7 = puVar5 + 1;
        bVar11 = puVar5[3];
        *pbVar10 = bVar11;
        if (((bVar11 ^ DAT_DATA_0270) & 0x80) == 0) {
          heating_sleep_check();
          return;
        }
        if ((char)*pbVar10 < '\0') goto LAB_CODE_00a8ee;
        uVar13 = 0;
        pbVar7 = puVar5 + 1;
      }
      *pbVar7 = uVar13;
    }
    else {
      bVar11 = heating_arg1_xor_top(DAT_DATA_0275 + -1);
      if ((bVar11 & 0x80) == 0) {
        heating_sleep_check_b();
        return;
      }
      puVar1 = puVar6;
      if ((char)*pbVar10 < '\0') {
        puVar1 = puVar6 + 1;
        pbVar7 = puVar6 + 1;
        bVar11 = puVar6[3];
        *pbVar10 = bVar11;
        if (((bVar11 ^ DAT_DATA_0270) & 0x80) == 0) {
          task_heating__c86a();
          return;
        }
        if (-1 < (char)*pbVar10) goto LAB_CODE_00a91a;
        uVar13 = 1;
      }
      else {
LAB_CODE_00a91a:
        uVar13 = 0;
        pbVar7 = puVar1;
      }
      *pbVar7 = uVar13;
    }
    bVar11 = *pbVar7;
    if (bVar11 == 0) {
      cVar12 = heating_set_power_tank_type(0);
      if (cVar12 == '\0') {
        bVar14 = DAT_DATA_0275 != '\0';
        if (DAT_DATA_0275 == '\x01') {
          heating_read_param_to_arg1(0x4c);
          uVar13 = 0x17;
        }
        else {
          uVar13 = 0x18;
        }
        heating_read_param_tmp(uVar13);
        heating_frame_cmp3(1);
        bVar11 = mod_get_hot_temp_top_ca00();
        if ((bVar11 & 0x80) == 0) {
          task_heating__c8ae();
          return;
        }
        if ((char)*pbVar10 < '\0') {
          bVar14 = DAT_DATA_0275 != '\0';
          if (DAT_DATA_0275 == '\x01') {
            uVar13 = heating_read_param(0x4c);
            *pbVar10 = uVar13;
            pbVar7[3] = *pbVar10;
            uVar13 = 0x19;
          }
          else {
            uVar13 = 0x1a;
          }
          heating_read_param_tmp(uVar13);
          bVar11 = heating_frame_cmp3(2);
          *pbVar10 = bVar11;
          if (((bVar11 ^ DAT_DATA_0270) & 0x80) == 0) {
            task_heating__c8d0();
            return;
          }
          if (-1 < (char)*pbVar10) {
            heating_callw_heater_apply(*pbVar10 << 1 | bVar14);
          }
        }
        else {
          heating_callw_heater_apply(*pbVar10 << 1 | bVar14);
        }
      }
      goto LAB_CODE_00a98e;
    }
  }
  else {
    if (DAT_DATA_029e == '\0') {
      if ((heating_flags & 0x20) == 0) {
        heating_control_by_mode(0);
        return;
      }
      bVar11 = heating_read_param(0x1d);
      bVar14 = bVar11 <= hot_temp_top;
      if (bVar14) {
        *pbVar10 = 10;
        if ((DAT_DATA_0270 & 0x80) == 0) {
          heating_bottom_control();
          return;
        }
        bVar11 = *pbVar10 << 1 | bVar14;
        if ((char)*pbVar10 < '\0') {
          cVar12 = hot_dispense_allowed_get();
          if (cVar12 == '\0') {
            heating_allow_dispense_update();
            return;
          }
          goto LAB_CODE_00a85e;
        }
        heating_dispense_allowed_eq1(bVar11);
      }
      else {
        *pbVar10 = 10;
        if ((DAT_DATA_0270 & 0x80) == 0) {
          heating_bottom_control_b();
          return;
        }
        bVar11 = *pbVar10 << 1 | bVar14;
        if ((char)*pbVar10 < '\0') {
          heating_dispense_allowed_eq1(bVar11);
        }
        else {
          heating_dispense_allowed_eq1(bVar11);
        }
      }
      if (bVar11 == 0) {
        hot_dispense_allowed_clear();
      }
    }
    else {
      cVar12 = hot_dispense_allowed_get();
      if (cVar12 == '\0') {
        heating_allow_dispense_update();
        return;
      }
    }
LAB_CODE_00a85e:
    heating_power_level_update();
    cVar12 = heating_read_param_to_arg1(0x15);
    *pbVar10 = puVar1[(short)cVar12 + 1];
    puVar1[4] = *pbVar10;
    puVar2 = puVar1 + 3;
    cVar12 = puVar1[4];
    bVar11 = mod_get_hot_temp_top_ca00(cVar12 + -1);
    if ((bVar11 & 0x80) == 0) {
      task_heating__c808();
      return;
    }
    bVar11 = *pbVar10 << 1 | cVar12 != '\0';
    if (-1 < (char)*pbVar10) {
      puVar3 = puVar2 + 1;
      cVar12 = puVar2[3];
      bVar11 = cVar12 - 1;
      *pbVar10 = bVar11;
      if (((bVar11 ^ DAT_DATA_0270) & 0x80) == 0) {
        task_heating__c81c();
        return;
      }
      bVar11 = *pbVar10 << 1 | cVar12 != '\0';
      if (-1 < (char)*pbVar10) {
        heating_get_sleep_target(bVar11);
        heating_set_frame_arg1();
        if ((heating_flags & 1) == 0) {
          uVar13 = 0x2f;
        }
        else {
          uVar13 = 0x2e;
        }
        heating_read_param_tmp(uVar13);
        *pbVar10 = puVar3[3];
        puVar4 = puVar3 + 2;
        *pbVar10 = *pbVar10 - puVar3[5];
        goto LAB_CODE_00a8b8;
      }
    }
  }
LAB_CODE_00a926:
  heating_stop_heater(bVar11);
LAB_CODE_00a98e:
  if ((byte)pbVar10 < 4) {
    *(undefined1 *)((ushort)pbVar10 & 0xff00) = *(undefined1 *)((ushort)pbVar10 & 0xff00);
  }
  heating_c18_epilogue((byte)pbVar10 - 4);
  return;
}

