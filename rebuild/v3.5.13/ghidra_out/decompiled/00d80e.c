// address 0x00d80e

/* cooling_read_param plus the local offset */

char cooling_param_sum(void)

{
  char cVar1;
  BADSPACEBASE *in_FSR1;
  
  DAT_DATA_0230 = cooling_read_param();
  cVar1 = DAT_DATA_0230 + local0;
  *(char *)in_FSR1 = cVar1;
  return cVar1;
}

