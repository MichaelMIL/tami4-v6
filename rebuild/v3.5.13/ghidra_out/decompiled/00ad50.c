// address 0x00ad50

/* Compare the bottom temperature with W */

undefined1 heating_bottom_temp_cmp(void)

{
  byte unaff_BSR;
  byte in_FramePointer1_00000000;
  
  if (in_FramePointer1_00000000 < 0xfe ||
      *(byte *)((ushort)unaff_BSR * 0x100 + 0x70) < in_FramePointer1_00000000 + 2) {
    return 0;
  }
  return 1;
}

