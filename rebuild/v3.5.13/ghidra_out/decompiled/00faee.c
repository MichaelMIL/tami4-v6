// address 0x00faee

/* Inlet valve: 10 s safety timeout countdown; closes and latches fault 0x84 [v3.47 match
   graph+similar 0.72] */

byte inlet_valve_timeout_tick(void)

{
  byte bVar1;
  byte unaff_C;
  
  bVar1 = system_get_r2bb();
  if (bVar1 != 0) {
    return bVar1;
  }
  bVar1 = LATH;
  if ((bVar1 & 1) == 0) {
    bVar1 = 0;
  }
  else {
    if (inlet_valve_timeout != 0) {
      unaff_C = inlet_valve_timeout != 0;
      inlet_valve_timeout = inlet_valve_timeout - 1;
    }
    bVar1 = inlet_valve_timeout;
    if (inlet_valve_timeout == 0) {
      bVar1 = LATH;
      LATH = bVar1 & 0xfe;
      bVar1 = inlet_valve_fault << 1 | unaff_C & 1;
      if (-1 < inlet_valve_fault) {
        bVar1 = 0x84;
        inlet_valve_fault = -0x7c;
      }
    }
  }
  return bVar1;
}

