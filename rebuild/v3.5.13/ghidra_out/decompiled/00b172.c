// address 0x00b172

/* Load wake-up time 1 (WKUPHOUR1/WKUPMINUTE1) into edit buffer */

void clock_edit_load_wake1(void)

{
  byte unaff_BSR;
  byte unaff_Z;
  byte unaff_C;
  
  mod_set_clock_edit_hour_aa20(0x36);
  if ((unaff_C & 1) == 0) {
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xf9) = 0;
    unaff_Z = 1;
  }
  mod_set_clock_edit_minute_aa2c(0x37);
  if ((unaff_C & 1) == 0) {
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xfa) = 0;
    unaff_Z = 1;
  }
  mod_get_clock_pm_a99c();
  if ((unaff_Z & 1) == 0) {
    if (clock_edit_hour < 0xc) {
      clock_edit_ampm = 0;
    }
    else {
      clock_edit_ampm = 1;
    }
  }
  else {
    clock_edit_ampm = 2;
  }
  return;
}

