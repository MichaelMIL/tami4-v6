// address 0x008004

/* Print a RAM string right-aligned in a field (ser_pad_spaces + ser_puts_ram) */

void ser_print_field(void)

{
  BADSPACEBASE *in_FSR1;
  char in_PRODL;
  undefined1 in_PRODH;
  
  ser_c18_prologue();
  ser_frame_arg_to_tmp2();
  ui_frame_access_4e3c();
  mod_frag_f5c4();
  ser_pop3_to_tmp();
  c18_tmp0 = c18_tmp2 - in_PRODL;
  ser_pad_spaces(in_PRODH);
  ser_puts_ram();
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  *(undefined1 *)((short)in_FSR1 + -1) = *(undefined1 *)((short)in_FSR1 + -1);
  ser_c18_epilogue();
  return;
}

