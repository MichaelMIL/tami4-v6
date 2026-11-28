// address 0x0080a2

/* Sign-extend a byte to 32 bits and print it (used for temperatures and -1 = open sensor) */

void ser_print_sbyte(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  ser_c18_prologue();
  puVar1 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = *(undefined1 *)((short)in_FSR2 + -3);
  c18_tmp0 = *(undefined1 *)((short)in_FSR2 + -1);
  c18_tmp1 = *(byte *)((short)in_FSR2 + 1);
  c18_tmp2 = 0;
  c18_tmp3 = 0;
  if ((c18_tmp1 & 0x80) != 0) {
    c18_tmp2 = 0xff;
    c18_tmp3 = 0xff;
  }
  ser_push_tmp_ptr();
  *puVar1 = c18_tmp2;
  puVar1[1] = c18_tmp3;
  ser_to_print_long();
  ser_c18_epilogue();
  return;
}

