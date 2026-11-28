// address 0x00e9c0

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Apply heater_power_level: load the burst pattern, max-on timer, fan run-on */

undefined1 heater_apply_power(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR2;
  short sVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 uVar7;
  undefined3 in_TBLPTR;
  undefined1 *puVar8;
  
  uVar7 = (undefined1)((uint3)in_TBLPTR >> 0x10);
  puVar5 = &FramePointer10x0001;
  puVar6 = &FramePointer10x0001;
  sVar2 = CONCAT11((char)((ushort)in_FSR2 >> 8),(char)&FramePointer10x0001);
  if (heater_powerup_delay == '\0') {
    if (heating_fault < '\0') {
      if (DAT_DATA_02bf != heating_fault) {
        DAT_DATA_02bf = heating_fault;
      }
    }
    else {
      puVar3 = (undefined1 *)(sVar2 + 1);
      if (heater_power_level != *(char *)(sVar2 + -1)) {
        puVar4 = (undefined1 *)(sVar2 + 1);
        puVar6 = &FramePointer10x0001;
        if (heater_power_level == '\0') {
          heater_load_maxon(0);
          puVar4 = puVar3;
          puVar6 = puVar5;
        }
        bVar1 = INTCON;
        INTCON = bVar1 & 0x3f;
        heater_power_level = puVar4[-1];
        heater_zc_counter = 0;
        bVar1 = (heater_power_level + -1) * '\x02';
        puVar8 = (undefined1 *)
                 CONCAT12(uVar7,CONCAT11((heater_power_level + -1 < '\0') + -2 + (0x57 < bVar1),
                                         bVar1 + 0xa8));
        heater_pattern_lo = *puVar8;
        heater_pattern_hi = puVar8[1];
        fan_start_heater_runon();
        bVar1 = INTCON;
        INTCON = bVar1 | 0xc0;
        DAT_DATA_02bf = '\0';
        uVar7 = 0;
        goto LAB_CODE_00ea36;
      }
    }
    uVar7 = 1;
  }
  else {
    uVar7 = 0x83;
    puVar6 = &FramePointer10x0001;
  }
LAB_CODE_00ea36:
  *puVar6 = *puVar6;
  return uVar7;
}

