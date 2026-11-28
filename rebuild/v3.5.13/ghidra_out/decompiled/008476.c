// address 0x008476

/* Auto: Compute array element address in FSR0; 7 instr [v3.47 match fuzzy 0.86] */

char ui_calc_array_ptr_4c3a(void)

{
  byte in_FSR2L;
  char in_FSR2H;
  
  return in_FSR2H + -1 + (4 < in_FSR2L);
}

