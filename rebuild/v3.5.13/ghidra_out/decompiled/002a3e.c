// address 0x002a3e

/* Wake up 2: edit hour */

undefined1 screen_wakeup2_edit_hour(void)

{
  byte unaff_BSR;
  
  screen_time_edit_setup();
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc5) = 0x5a;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc6) = 9;
  return 9;
}

