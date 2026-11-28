// address 0x00eb8a

/* Priority 4 task (500 ms): condenser fan (RH5), device sensor AN6, dryer over-temp AN7, fault
   inputs [v3.47 match graph 0.36] */

void task_fan_and_safety(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  char cVar3;
  byte bVar4;
  
  do {
    do {
      *(undefined1 *)in_FSR1 = 0;
      puVar2 = (undefined1 *)((short)in_FSR1 + 2);
      *(undefined1 *)((short)in_FSR1 + 1) = 0x32;
      OSDelay();
      *puVar2 = *puVar2;
      in_FSR1 = (BADSPACEBASE *)(puVar2 + -2);
      puVar2[-1] = puVar2[-1];
      uDATA00b2 = 0x13;
      OS_Yield();
      cVar3 = system_get_r2bb();
    } while (cVar3 != '\0');
    bVar4 = 0;
    if (((cfg_systemconfig4 & 0x10) == 0) || (bVar4 = device_sensor_fault, device_sensor_fault != 0)
       ) {
      bVar1 = LATG;
      if ((bVar1 & 8) == 0) {
        if (fan_runon_hi == 0 && fan_runon_lo == 0) {
          fan_runon_lo = 0xff;
          fan_runon_hi = 0xff;
          bVar4 = LATH;
          LATH = bVar4 & 0xdf;
        }
        if (heater_power_level == '\0') {
          bVar4 = ~fan_runon_lo;
          if ((bVar4 == 0) && (bVar4 = ~fan_runon_hi, bVar4 == 0)) {
            bVar1 = LATH;
            LATH = bVar1 & 0xdf;
          }
        }
        else {
          bVar4 = fan_heater_runon_hi | fan_heater_runon_lo;
          if (bVar4 == 0) {
            fan_heater_runon_lo = 0xff;
            fan_heater_runon_hi = 0xff;
            goto LAB_CODE_00ebdc;
          }
        }
      }
      else {
LAB_CODE_00ebdc:
        bVar1 = LATH;
        LATH = bVar1 | 0x20;
      }
    }
    fan_safety_presence_check(bVar4);
  } while( true );
}

