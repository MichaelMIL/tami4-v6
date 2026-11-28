// address 0x00d43a

/* Auto: reads c18_tmp0,c18_tmp1,lcd_text_width; 11 instr [v3.47 match graph+similar 0.95] */

undefined1 mod_get_c18_tmp0_cd7c(void)

{
  byte bVar1;
  byte in_FramePointer2_0000ffff;
  
  bVar1 = (byte)((ushort)in_FramePointer2_0000ffff * 7);
  c18_tmp0 = bVar1 + 0x88;
  c18_tmp1 = (char)((ushort)in_FramePointer2_0000ffff * 7 >> 8) + 'q' + (0x77 < bVar1);
  return 0x71;
}

