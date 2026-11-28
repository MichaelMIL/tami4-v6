// address 0x00a63a

/* WARNING: Removing unreachable block (CODE,0x00a6be) */
/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Priority 4 task: hot tank thermostat (normal/sleep/extra-hot), boil and fault detection [v3.47
   match graph 0.39] */

void task_heating(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  char *pcVar2;
  undefined1 *puVar3;
  char *pcVar4;
  undefined1 *puVar5;
  char cVar6;
  byte bVar7;
  bool bVar8;
  
code_c0x00a63a:
  do {
    while( true ) {
      DAT_DATA_0276 = heating_read_param(1);
      *(undefined1 *)in_FSR1 = 0;
      puVar1 = (undefined1 *)((short)in_FSR1 + 2);
      *(char *)((short)in_FSR1 + 1) = DAT_DATA_0276;
      OSDelay(DAT_DATA_0276 + -3);
      *puVar1 = *puVar1;
      in_FSR1 = (BADSPACEBASE *)(puVar1 + -2);
      puVar1[-1] = puVar1[-1];
      uDATA00b2 = 9;
      OS_Yield();
      DAT_DATA_0275 = system_get_mode();
      cVar6 = cfg_application_b();
      if (cVar6 != '\0') break;
LAB_CODE_00a692:
      heater_off();
    }
    cVar6 = cfg_application_b();
    if (cVar6 == '\x03') {
      hot_temp_top = '2';
      DAT_DATA_0270 = 0x32;
      goto code_c0x00a63a;
    }
    bVar8 = 1 < DAT_DATA_0275;
    if (DAT_DATA_0275 - 2 == '\0') {
      DAT_DATA_0270 = 0x32;
      hot_temp_top = '2';
      goto LAB_CODE_00a692;
    }
    cfg_heater_type(DAT_DATA_0275 - 2);
    hot_temp_top = hot_temp_read_top();
    DAT_DATA_0270 = hot_temp_read_bottom();
    pcVar2 = (char *)((short)in_FSR1 + 1);
    *(char *)in_FSR1 = hot_temp_top;
    heating_sensor_fault_check_w();
    in_FSR1 = (BADSPACEBASE *)pcVar2;
    if ((cfg_systemconfig6 & 1) == 0) {
      puVar3 = pcVar2 + 1;
      *pcVar2 = DAT_DATA_0270;
      heating_sensor_fault_check_w();
      in_FSR1 = (BADSPACEBASE *)puVar3;
    }
    cVar6 = mod_return_0x01_fca0();
    if (cVar6 != '\0') {
      pcVar4 = (char *)((short)in_FSR1 + 1);
      *(char *)in_FSR1 = hot_temp_top;
      heating_to_epilogue();
      in_FSR1 = (BADSPACEBASE *)(pcVar4 + -1);
      *pcVar4 = *pcVar4;
      cVar6 = system_get_r2bb();
      if ((cVar6 == '\0') && (cVar6 = dispense_get_r2b9(), cVar6 == '\0')) {
        OS_Yield();
        if ((extra_hot_timer == '\0') && ((heating_flags & 1) != 0)) {
          heating_cancel_extra_hot(0);
        }
        cVar6 = dispense_hot_is_active();
        if (cVar6 != '\0') {
          bVar7 = mod_get_hot_temp_top_ca00(10);
          if ((bVar7 & 0x80) == 0) {
            task_heating__c762();
            return;
          }
          if ((hot_temp_top < '\0') &&
             (cVar6 = dispense_hot_block(hot_temp_top << 1 | bVar8), cVar6 == '\0')) {
            dispense_stop_all();
            *(undefined1 *)in_FSR1 = 0;
            puVar5 = (undefined1 *)((short)in_FSR1 + 2);
            *(undefined1 *)((short)in_FSR1 + 1) = 0x32;
            OSDelay();
            *puVar5 = *puVar5;
            puVar5[-1] = puVar5[-1];
            uDATA00b2 = 0x17;
            OS_Yield();
            dispense_cold_cup();
          }
        }
        if ((cfg_systemconfig6 & 1) != 0) {
          task_heating_restart();
          return;
        }
        heating_check_sensors();
        task_heating();
        return;
      }
    }
  } while( true );
}

