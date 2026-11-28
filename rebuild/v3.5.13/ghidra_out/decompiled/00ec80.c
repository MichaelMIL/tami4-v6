// address 0x00ec80

/* Set fan run-on time in minutes [v3.47 match graph 0.89] */

char fan_set_runon_minutes(void)

{
  BADSPACEBASE *in_FSR2;
  
  fan_runon_lo = *(char *)(CONCAT11((char)((ushort)in_FSR2 >> 8),1) + -1) * '<';
  fan_runon_hi = 0;
  return fan_runon_lo;
}

