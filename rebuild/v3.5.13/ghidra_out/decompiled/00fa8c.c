// address 0x00fa8c

/* Inlet valve (RH0): open, load TVALVEON safety timeout [v3.47 match graph+similar 0.62] */

char inlet_valve_open(void)

{
  byte bVar1;
  byte unaff_C;
  
  if ((-1 < inlet_valve_fault) && (bVar1 = LATH, (bVar1 & 1) == 0)) {
    inlet_valve_load_timeout(inlet_valve_fault << 1 | unaff_C & 1);
    if ((DAT_DATA_024e & 1) != 0) {
      bVar1 = LATH;
      LATH = bVar1 | 1;
    }
    inlet_valve_open_flag = 1;
  }
  return inlet_valve_fault;
}

