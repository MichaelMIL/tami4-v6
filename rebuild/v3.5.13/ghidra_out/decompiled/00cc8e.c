// address 0x00cc8e

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Priority 2 task: UV sterilising lamp cycles, filament warm-up, lamp verification (RJ1) [v3.47
   match graph 0.42] */

void task_uv_lamp(void)

{
  byte bVar1;
  byte bVar2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char cVar5;
  bool bVar6;
  
code_c0x00cc8e:
  do {
    while( true ) {
      do {
        while( true ) {
          DAT_DATA_020f = uv_read_param(1);
          puVar3 = (undefined1 *)((short)in_FSR1 + 1);
          *(undefined1 *)in_FSR1 = 0;
          dispense_os_delay();
          DAT_DATA_02b2 = 10;
          OS_Yield();
          if ((((cfg_systemconfig & 8) != 0) && (cVar5 = uv_cfg_application(), cVar5 != '\x03')) &&
             (cVar5 = uv_cfg_application(), cVar5 != '\x01')) break;
          uv_status = 0;
          in_FSR1 = (BADSPACEBASE *)puVar3;
        }
        cVar5 = system_get_r2bb();
        in_FSR1 = (BADSPACEBASE *)puVar3;
      } while (cVar5 != '\0');
      DAT_DATA_020f = system_get_mode();
      cVar5 = uv_is_available();
      if ((cVar5 != '\0') && (DAT_DATA_020f + -2 != '\0')) break;
      uv_status = uv_status & 0xfd;
      bVar6 = DAT_DATA_020c != '\x01';
      if (bVar6) {
        DAT_DATA_020c = '\x01';
      }
      uv_stop_cold_dispense(bVar6);
      uv_lamp_off();
      uv_status = uv_status | 1;
      uv_service_off();
      uv_flags = uv_flags | 1;
      cVar5 = system_get_mode();
      in_FSR1 = (BADSPACEBASE *)puVar3;
      if (cVar5 == '\x02') {
        uv_load_on_time(0x12);
        in_FSR1 = (BADSPACEBASE *)puVar3;
      }
    }
    DAT_DATA_020c = '\0';
    cVar5 = uv_get_r211(DAT_DATA_020f + -2);
    if (cVar5 == '\0') {
      uv_status = uv_status | 1;
    }
    if (uv_service_override != '\0') {
      uv_status = uv_status | 1;
    }
    in_FSR1 = (BADSPACEBASE *)puVar3;
    if ((((uv_flags & 1) != 0) || ((uv_flags & 8) != 0)) || (uv_verify_retries == '\0'))
    goto LAB_CODE_00cd6c;
    cVar5 = uv_get_r211(-uv_verify_retries);
    in_FSR1 = (BADSPACEBASE *)puVar3;
    if (cVar5 == '\0') {
      uv_verify_retries = '\0';
      if (uv_alarm_code == 0x90) {
        uv_clear_alarm_and_counters(0);
        in_FSR1 = (BADSPACEBASE *)puVar3;
      }
      goto LAB_CODE_00cd6c;
    }
    if (uv_verify_period_timer == '\0') {
      uv_verify_retries = uv_verify_retries + -1;
      uv_verify_period_timer = uv_read_param(0x48);
      in_FSR1 = (BADSPACEBASE *)puVar3;
    }
  } while (uv_verify_retries != '\0');
  if (-1 < (char)uv_alarm_code) {
    uv_alarm_code = 0x90;
  }
LAB_CODE_00cd6c:
  bVar6 = 0x8f < uv_alarm_code;
  if (uv_alarm_code == 0x90) {
    bVar2 = 0;
    goto LAB_CODE_00cea0;
  }
  bVar2 = 2;
  if ((uv_flags & 1) == 0) {
    if ((uv_period_counter != '\0') || (bVar2 = 0xe, (cfg_systemconfig6 & 2) == 0))
    goto code_c0x00cc8e;
    uv_reload_period();
  }
  *(byte *)((ushort)bVar2 * 0x100) = *(byte *)((ushort)bVar2 * 0x100) | 1;
  bVar2 = uv_alarm_code << 1 | bVar6;
  if ((char)uv_alarm_code < '\0') goto LAB_CODE_00cea0;
  if (uv_service_override != '\0') {
    uv_service_override_clear(uv_service_override);
    uv_filament_timer = uv_read_param(0xf);
  }
  if (uv_filament_timer != '\0') goto code_c0x00cc8e;
  bVar2 = LATF;
  if ((bVar2 & 0x40) == 0) {
    uv_check_lamp_present(0);
    DAT_DATA_0217 = 0;
    cVar5 = '\x01';
    uv_verify_delay = '\x01';
    uv_on_timer = DAT_DATA_0206;
    DAT_DATA_0212 = 0;
    bVar2 = DAT_DATA_0214;
    do {
      DAT_DATA_0214 = bVar2;
      bVar2 = (char)DAT_DATA_0213 < '\0';
      DAT_DATA_0213 = DAT_DATA_0213 << 1;
      cVar5 = cVar5 + -1;
    } while (cVar5 != '\0');
    DAT_DATA_0214 = (DAT_DATA_0214 & 1) << 1 | bVar2;
    uv_verify_off_timer = uv_read_param(0x47);
  }
  cVar5 = uv_get_r211();
  if (cVar5 == '\0') {
    if (((4 < DAT_DATA_0217) && (uv_verify_delay == '\0')) && (bVar2 = PORTJ, (bVar2 & 2) != 0)) {
      c18_tmp0 = DAT_DATA_0212;
      c18_tmp1 = 0;
      if (0xfe < DAT_DATA_0212 == true) {
        DAT_DATA_0212 = DAT_DATA_0212 + 1;
      }
      if (DAT_DATA_0212 < 2) {
        DAT_DATA_0216 = DAT_DATA_0217 < 6;
        uv_stop_cold_dispense();
        uv_lamp_off();
        puVar4 = (undefined1 *)((short)in_FSR1 + 1);
        *(undefined1 *)in_FSR1 = 0;
        dispense_os_delay(10);
        DAT_DATA_02b2 = 1;
        OS_Yield();
        uv_check_lamp_present();
        DAT_DATA_0217 = 0;
        goto LAB_CODE_00ce72;
      }
      uv_lamp_off(DAT_DATA_0212 - 2);
      uv_status = uv_status | 2;
      if (DAT_DATA_0216 == '\0') {
        if (-1 < (char)uv_alarm_code) {
          uv_alarm_code = 0x93;
        }
      }
      else if (-1 < (char)uv_alarm_code) {
        uv_alarm_code = 0x8b;
      }
      uv_on_timer = '\0';
    }
  }
  else {
    uv_status = 0;
    puVar4 = (undefined1 *)in_FSR1;
LAB_CODE_00ce72:
    uv_verify_delay = '\n';
    in_FSR1 = (BADSPACEBASE *)puVar4;
  }
  if (uv_on_timer != '\0') goto code_c0x00cc8e;
  bVar2 = DAT_DATA_0212 - 1;
  if ((bVar2 == 0) && (bVar2 = uv_alarm_code << 1 | DAT_DATA_0212 != 0, -1 < (char)uv_alarm_code)) {
    bVar1 = DAT_DATA_0215 + 1;
    DAT_DATA_0213 = DAT_DATA_0213 | 1;
    bVar2 = DAT_DATA_0215 - 2;
    DAT_DATA_0215 = bVar1;
    if ((2 < bVar1) && (bVar2 = uv_alarm_code << 1 | 1, -1 < (char)uv_alarm_code)) {
      bVar2 = 0x94;
      uv_alarm_code = 0x94;
    }
  }
  DAT_DATA_0212 = 0;
LAB_CODE_00cea0:
  uv_lamp_off(bVar2);
  uv_flags = uv_flags & 0xfe;
  uv_load_on_time(0x12);
  uv_reload_period();
  goto code_c0x00cc8e;
}

