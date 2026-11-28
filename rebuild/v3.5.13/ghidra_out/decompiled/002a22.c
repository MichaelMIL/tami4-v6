// address 0x002a22

/* Wake up 1: edit hour */

undefined1 screen_wakeup1_edit_hour(void)

{
  byte unaff_BSR;
  
  screen_time_edit_setup();
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc5) = 0xd6;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc6) = 8;
  return 8;
}

