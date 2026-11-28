// address 0x004e4c

/* Auto: writes ui_screen; calls clock_display_off; 3 instr */

void ui_to_clock_display_off_4e84(void)

{
  byte unaff_BSR;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xb3) = 0x14;
  clock_display_off();
  return;
}

