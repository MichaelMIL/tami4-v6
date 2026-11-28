// address 0x00ace4

/* Parameter 0x15 minus 1 */

char heating_get_param15_minus1(void)

{
  char cVar1;
  
  cVar1 = heating_read_param(0x15);
  return cVar1 + -1;
}

