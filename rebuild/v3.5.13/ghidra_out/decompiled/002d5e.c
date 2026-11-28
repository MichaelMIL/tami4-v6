// address 0x002d5e

/* Return 1 if no hot-side faults (heating, hot valve, inlet, heater) [v3.47 match graph+similar
   0.89] */

undefined1 ui_hot_side_ok(void)

{
  DAT_DATA_00d5 = heating_fault | hot_valve_fault | inlet_valve_fault | heater_fault;
  if ((char)DAT_DATA_00d5 < '\0') {
    return 0;
  }
  return 1;
}

