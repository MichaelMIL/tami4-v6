// address 0x00adb8

/* Compare frame slot 3 with the pushed byte */

char heating_frame_cmp3(char param_1)

{
  BADSPACEBASE *in_FSR2;
  char in_FramePointer2_00000005;
  
  return (&FramePointer20x0001)[param_1] - in_FramePointer2_00000005;
}

