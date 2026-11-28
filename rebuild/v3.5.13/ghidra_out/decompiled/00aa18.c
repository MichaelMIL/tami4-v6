// address 0x00aa18

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Detect open/short sensors (0x8D / 0x8F), set heater_set_fault and fault_code */

void heating_sensor_fault_check(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 uVar2;
  
  heating_c18_prologue();
  if (heating_fault == -0x73) {
LAB_CODE_00aa2e:
    if (DAT_DATA_02a0 != heating_fault) {
      DAT_DATA_02a0 = heating_fault;
    }
  }
  else {
    if (heating_fault == -0x72) goto LAB_CODE_00aa2e;
    if (heating_fault == -0x71) goto LAB_CODE_00aa2e;
    if (*(char *)((short)in_FSR2 + -1) == -1) {
      if (heating_fault != -0x73) {
        heating_fault = -0x73;
        DAT_DATA_02a0 = -0x73;
      }
      uVar2 = 0x8d;
LAB_CODE_00aa6e:
      puVar1 = (undefined1 *)((short)in_FSR1 + 1);
      *(undefined1 *)in_FSR1 = uVar2;
      heater_set_fault();
      *puVar1 = *puVar1;
    }
    else {
      if (*(char *)in_FSR2 == -2) {
        if (heating_fault != -0x71) {
          heating_fault = -0x71;
          DAT_DATA_02a0 = -0x71;
        }
        uVar2 = 0x8f;
        goto LAB_CODE_00aa6e;
      }
      if (-1 < fault_code) {
        uVar2 = 1;
        goto LAB_CODE_00aa9c;
      }
      if (-1 < heating_fault) {
        if (heating_fault != fault_code) {
          heating_fault = fault_code;
          DAT_DATA_02a0 = fault_code;
        }
      }
    }
  }
  uVar2 = 0;
LAB_CODE_00aa9c:
  heating_c18_epilogue(uVar2);
  return;
}

