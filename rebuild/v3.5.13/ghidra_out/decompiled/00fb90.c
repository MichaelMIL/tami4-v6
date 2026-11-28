// address 0x00fb90

/* Cold water valve: 10 s safety timeout countdown; closes and latches fault 0x84 [v3.47 match
   graph+similar 0.72] */

byte cold_valve_timeout_tick(void)

{
  byte bVar1;
  byte unaff_C;
  
  bVar1 = system_get_r2bb();
  if (bVar1 != 0) {
    return bVar1;
  }
  bVar1 = LATH;
  if ((bVar1 & 4) == 0) {
    bVar1 = 0;
  }
  else {
    if (cold_valve_timeout != 0) {
      unaff_C = cold_valve_timeout != 0;
      cold_valve_timeout = cold_valve_timeout - 1;
    }
    bVar1 = cold_valve_timeout;
    if (cold_valve_timeout == 0) {
      bVar1 = LATH;
      LATH = bVar1 & 0xfb;
      bVar1 = cold_valve_fault << 1 | unaff_C & 1;
      if (-1 < cold_valve_fault) {
        bVar1 = 0x84;
        cold_valve_fault = -0x7c;
      }
    }
  }
  return bVar1;
}

