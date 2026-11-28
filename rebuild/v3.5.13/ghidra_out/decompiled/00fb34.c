// address 0x00fb34

/* Cold water valve (RH2): open, load TVALVEON safety timeout [v3.47 match graph+similar 0.63] */

char cold_valve_open(void)

{
  byte bVar1;
  byte unaff_C;
  
  if ((-1 < cold_valve_fault) && (bVar1 = LATH, (bVar1 & 4) == 0)) {
    cold_valve_load_timeout(cold_valve_fault << 1 | unaff_C & 1);
    if ((DAT_DATA_024e & 4) != 0) {
      bVar1 = LATH;
      LATH = bVar1 | 4;
    }
    cold_valve_open_flag = 1;
    cooling_abort_pulldown();
  }
  return cold_valve_fault;
}

