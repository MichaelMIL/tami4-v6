// address 0x00d7dc

/* Set cooling demand/delay flag (0x208) [v3.47 match graph+similar 0.82] */

undefined1 cooling_set_demand(void)

{
  BADSPACEBASE *in_FSR2;
  
  cooling_demand = *(undefined1 *)(CONCAT11((char)((ushort)in_FSR2 >> 8),1) + -1);
  return 0xfe;
}

