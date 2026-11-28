// address 0x009dac

/* Auto: calls OSDisableInts; 2 instr [v3.47 match graph 0.80] */

void mod_to_OSDisableInts_a30c(void)

{
  BADSPACEBASE *in_FSR1;
  
  os_c18_prologue_a16e();
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  OSDisableInts();
  return;
}

