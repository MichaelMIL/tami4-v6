// address 0x009e48

/* part of outputs_all_off (@b068); Drive all load outputs (valves, heater, compressor, fan...) to
   off at startup [v3.47 match graph+similar 0.60] */

void outputs_all_off__b09c(void)

{
  byte bVar1;
  
  bVar1 = PORTH;
  PORTH = bVar1 & 0xbf;
  bVar1 = LATH;
  LATH = bVar1 & 0x7f;
  return;
}

