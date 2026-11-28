// address 0x002d7a

/* Check cold-side faults (cooling, alarm, cold valve, inlet, compressor) [v3.47 match graph+similar
   0.76] */

void ui_cold_side_ok(void)

{
  BADSPACEBASE *in_FSR2;
  
  ui_frag_4c90();
  DAT_DATA_00d5 = cooling_fault | uv_alarm_code | cold_valve_fault | inlet_valve_fault;
  if ((*(char *)((short)in_FSR2 + -1) != '\0') && (compressor_fault != 0x84)) {
    DAT_DATA_00d5 = DAT_DATA_00d5 | compressor_fault;
  }
  ui_c18_epilogue_4d6e(-1 < (char)DAT_DATA_00d5);
  return;
}

