// address 0x009cf8

/* Auto: calls OSInsPrioQ; 4 instr */

void os_to_OSInsPrioQ_a1e6(void)

{
  BADSPACEBASE *in_FSR1;
  
  OSInsPrioQ();
  os_pop3_return_a2e4();
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  return;
}

