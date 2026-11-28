// address 0x009d7a

/* c18_tmp0 = frame byte; W = FSR1L - 2 */

char os_frame_minus2(void)

{
  char in_FSR1L;
  undefined1 in_FramePointer2_00000000;
  
  c18_tmp0 = in_FramePointer2_00000000;
  return in_FSR1L + -2;
}

