// address 0x0081d8

/* State (0/1) of output n from the LAT bits: 0 UV_DRIVE RF6, 1 FAN RH5, 2 COMPRESSOR RG3, 3 HEATER
   RG0, 4 COLD_VALVE RH2, 5 HOT_VALVE RH1, 6 INLET_VALVE RH0, 7 LCDBKLT RH7 */

void output_get_state(void)

{
  BADSPACEBASE *in_FSR2;
  byte bVar1;
  byte bVar2;
  byte unaff_C;
  
  ser_c18_prologue();
  mod_frame_access_d6f0();
  if ((unaff_C & 1) != 0) {
    bVar1 = 0xff;
    goto LAB_CODE_008242;
  }
  bVar1 = *(byte *)((short)in_FSR2 + -1);
  if (bVar1 == 7) {
    bVar2 = LATH;
    bVar1 = 0;
    if ((bVar2 & 0x80) != 0) {
      bVar1 = 1;
    }
    goto LAB_CODE_008242;
  }
  if (bVar1 == 6) {
    bVar1 = LATH;
LAB_CODE_008236:
    bVar1 = bVar1 & 1;
  }
  else {
    if (bVar1 == 5) {
      bVar2 = LATH;
      bVar2 = bVar2 & 2;
    }
    else if (bVar1 == 4) {
      bVar2 = LATH;
      bVar2 = bVar2 & 4;
    }
    else {
      if (bVar1 == 3) {
        bVar1 = LATG;
        goto LAB_CODE_008236;
      }
      if (bVar1 == 2) {
        bVar2 = LATG;
        bVar2 = bVar2 & 8;
      }
      else if (bVar1 == 1) {
        bVar2 = LATH;
        bVar2 = bVar2 & 0x20;
      }
      else {
        if (bVar1 != 0) goto LAB_CODE_008242;
        bVar2 = LATF;
        bVar2 = bVar2 & 0x40;
      }
    }
    bVar1 = 0;
    if (bVar2 != 0) {
      bVar1 = 1;
    }
  }
LAB_CODE_008242:
  ser_c18_epilogue(bVar1);
  return;
}

