// address 0x004e1c

/* ser_ptr_add with the frame byte */

void ui_ptr_add_frame(char param_1)

{
  BADSPACEBASE *in_FSR2;
  
  ser_ptr_add_5022((&FramePointer20x0001)[param_1]);
  return;
}

