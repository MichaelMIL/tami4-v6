// address 0x00840e

/* Carry set when the command index (RAM 0x109) >= 19 */

char shell_index_in_table(void)

{
  byte unaff_BSR;
  
  c18_tmp0 = *(byte *)((ushort)unaff_BSR * 0x100 + 9);
  c18_tmp1 = 0;
  return -~(0x12 < c18_tmp0);
}

