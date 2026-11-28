// address 0x00d41c

/* Glyph width (5 x index) into c18_tmp */

void text_glyph_width_calc(void)

{
  byte bVar1;
  byte in_FramePointer2_0000ffff;
  
  bVar1 = (byte)((ushort)in_FramePointer2_0000ffff * 5);
  c18_tmp0 = bVar1 + 0x88;
  c18_tmp1 = (char)((ushort)in_FramePointer2_0000ffff * 5 >> 8) + 'l' + (0x77 < bVar1);
  text_set_width_from_tmp();
  return;
}

