// address 0x00fc74

/* Open the hot valve unless faulted / already open */

char hot_valve_open_check(void)

{
  byte bVar1;
  byte unaff_C;
  
  if ((-1 < hot_valve_fault) && (bVar1 = LATH, (bVar1 & 2) == 0)) {
    hot_valve_load_timeout(hot_valve_fault << 1 | unaff_C & 1);
    if ((DAT_DATA_024e & 2) != 0) {
      bVar1 = LATH;
      LATH = bVar1 | 2;
    }
    hot_valve_open_flag = 1;
  }
  return hot_valve_fault;
}

