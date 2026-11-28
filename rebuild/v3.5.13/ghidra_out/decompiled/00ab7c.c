// address 0x00ab7c

/* Check heating flags 0x20 and the dispense parameters */

void heating_dispense_flags_check(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  byte unaff_C;
  
  if ((heating_flags & 0x20) == 0) {
LAB_CODE_00ab90:
    uVar1 = 10;
  }
  else {
    if ((heating_flags & 0x10) != 0) goto LAB_CODE_00ab90;
    uVar1 = heating_read_param(0x1d);
  }
  bVar2 = heating_compare_hot_top_w(uVar1);
  if ((bVar2 & 0x80) == 0) {
    heating_application_check();
    return;
  }
  if (-1 < *(char *)in_FSR1) {
    cVar3 = cfg_application_b(*(char *)in_FSR1 << 1 | unaff_C & 1);
    if (cVar3 != '\x03') {
      uVar1 = 0;
      goto LAB_CODE_00abb0;
    }
  }
  uVar1 = 1;
LAB_CODE_00abb0:
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  heating_c18_epilogue(uVar1);
  return;
}

