// address 0x009e28

/* Drive all load outputs (valves, heater, compressor, fan...) to off at startup [v3.47 match
   graph+similar 0.76] */

void outputs_all_off(void)

{
  byte bVar1;
  
  bVar1 = LATH;
  LATH = bVar1 & 0xdf;
  bVar1 = LATG;
  LATG = bVar1 & 0xf7;
  bVar1 = LATG;
  LATG = bVar1 & 0xfe;
  bVar1 = LATH;
  LATH = bVar1 & 0xfe;
  bVar1 = LATH;
  LATH = bVar1 & 0xfd;
  bVar1 = LATH;
  LATH = bVar1 & 0xfb;
  bVar1 = LATH;
  LATH = bVar1 & 0xf7;
  bVar1 = LATH;
  LATH = bVar1 & 0xef;
  bVar1 = LATF;
  LATF = bVar1 & 0xbf;
  bVar1 = LATB;
  LATB = bVar1 & 0xf7;
  bVar1 = PORTH;
  PORTH = bVar1 & 0xbf;
  if ((cfg_systemconfig5 & 8) == 0) {
    outputs_all_off__b09c();
    return;
  }
  bVar1 = PORTH;
  PORTH = bVar1 & 0xef;
  bVar1 = LATH;
  LATH = bVar1 & 0x7f;
  return;
}

