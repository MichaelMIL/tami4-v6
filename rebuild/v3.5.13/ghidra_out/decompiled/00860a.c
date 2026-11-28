// address 0x00860a

/* Auto: calls text_draw_char; 6 instr [v3.47 match graph 0.92] */

void txt_to_text_draw_char_93ba(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  char *pcVar1;
  char cVar2;
  
  cVar2 = txt_frame_access_99e2();
  pcVar1 = (char *)((short)in_FSR1 + 1);
  *(char *)in_FSR1 = *(char *)((short)in_FSR2 + (short)cVar2 + 1) + '\x06';
  text_draw_char();
  *pcVar1 = *pcVar1;
  txt_c18_epilogue_9972();
  return;
}

