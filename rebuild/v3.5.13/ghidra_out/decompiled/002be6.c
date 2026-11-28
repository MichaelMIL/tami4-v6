// address 0x002be6

/* Install up/down callbacks for time editing (variant) [v3.47 match fuzzy 0.89] */

undefined1 screen_time_edit_setup_b(void)

{
  byte unaff_BSR;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc9) = 0xac;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xca) = 0x1c;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xcb) = 0xac;
  return 0x1c;
}

