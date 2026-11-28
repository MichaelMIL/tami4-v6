// address 0x00b512

/* clock_draw_text_style helper */

void clock_text_style_frag(void)

{
  BADSPACEBASE *in_FSR1;
  
  mod_stack_adjust_a8da();
  *(undefined1 *)in_FSR1 = DAT_DATA_00fe;
  fmt_byte_text_width();
  return;
}

