// address 0x008468

/* Compare W with 7: valid simulated key numbers are 0-6 */

char ser_key_index_valid(byte param_1)

{
  c18_tmp0 = param_1;
  c18_tmp1 = 0;
  return -~(6 < param_1);
}

