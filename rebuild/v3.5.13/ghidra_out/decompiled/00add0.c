// address 0x00add0

/* Frame slot 1 XOR hot_temp_top */

byte heating_arg1_xor_top(void)

{
  byte unaff_BSR;
  byte in_FramePointer2_00000002;
  
  return in_FramePointer2_00000002 ^ *(byte *)((ushort)unaff_BSR * 0x100 + 0x6f);
}

