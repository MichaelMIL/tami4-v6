// address 0x004d82

/* ltoa(math_res) into a buffer */

void ui_ltoa_math_res(void)

{
  BADSPACEBASE *in_FSR1;
  
  ui_copy_math_res_to_tmp();
  *(undefined1 *)in_FSR1 = math_res0;
  *(undefined1 *)((short)in_FSR1 + 1) = math_res1;
  *(undefined1 *)((short)in_FSR1 + 2) = math_aarg_lo;
  *(undefined1 *)((short)in_FSR1 + 3) = math_aarg_hi;
  ltoa();
  return;
}

