// address 0x00bb78

/* Set dispense task state and delay [v3.47 match graph+similar 0.75] */

void dispense_delay(undefined1 param_1)

{
  byte unaff_BSR;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xd7) = param_1;
  dispense_osdelay_pop2();
  return;
}

