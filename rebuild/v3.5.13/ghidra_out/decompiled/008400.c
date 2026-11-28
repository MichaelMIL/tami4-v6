// address 0x008400

/* Pop 3 bytes into c18_tmp2/3 */

void ser_pop3_to_tmp(void)

{
  BADSPACEBASE *in_FSR1;
  
  ser_pop3();
  c18_tmp3 = *(undefined1 *)in_FSR1;
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  c18_tmp2 = *(undefined1 *)((short)in_FSR1 + -1);
  return;
}

