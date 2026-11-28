// address 0x00b51c

/* Auto: calls fmt_byte; 9 instr [v3.47 match graph 0.33] */

void mod_to_fmt_byte_a8ea(void)

{
  BADSPACEBASE *in_FSR1;
  
  mod_stack_adjust_a8da();
  *(undefined1 *)in_FSR1 = DAT_DATA_00ff;
  fmt_byte_text_width();
  return;
}

