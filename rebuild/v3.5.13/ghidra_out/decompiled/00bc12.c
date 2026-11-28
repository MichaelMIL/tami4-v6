// address 0x00bc12

/* OSDelay then pop 2 bytes */

void dispense_osdelay_pop2(void)

{
  BADSPACEBASE *in_FSR1;
  
  OSDelay();
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  *(undefined1 *)((short)in_FSR1 + -1) = *(undefined1 *)((short)in_FSR1 + -1);
  return;
}

