// address 0x008022

/* Convert a byte with c18_btoa and print it as a field */

void ser_print_byte_dec(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  ser_c18_prologue();
  ser_frame_arg_to_tmp2();
  c18_tmp4 = *(undefined1 *)((short)in_FSR2 + -2);
  c18_tmp5 = *(undefined1 *)in_FSR2;
  c18_tmp6 = 0;
  *(undefined1 *)in_FSR1 = c18_tmp4;
  *(undefined1 *)((short)in_FSR1 + 1) = c18_tmp5;
  puVar1 = (undefined1 *)((short)in_FSR1 + 3);
  *(undefined1 *)((short)in_FSR1 + 2) = c18_tmp6;
  c18_btoa();
  *puVar1 = *puVar1;
  ser_pop3_to_tmp();
  c18_tmp0 = c18_tmp2 - math_res1;
  ser_pad_spaces(math_aarg_lo);
  ser_puts_rom_pop2();
  ser_c18_epilogue();
  return;
}

