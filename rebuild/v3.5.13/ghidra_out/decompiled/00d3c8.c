// address 0x00d3c8

/* Auto: Compute array element address in FSR0; 10 instr [v3.47 match graph 0.90] */

byte mod_calc_array_ptr_cd10(void)

{
  char in_FSR2H;
  byte in_FSR1L;
  byte *pbVar1;
  
  mod_c18_prologue_cdd2();
  pbVar1 = (byte *)CONCAT11(in_FSR2H + -1 + (2 < in_FSR1L),in_FSR1L - 3);
  return pbVar1[1] | *pbVar1;
}

