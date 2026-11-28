// address 0x00052c

/* Draw the energy-saving screen with value 8 */

void screen_energy_saving_draw_value8(void)

{
  byte unaff_BSR;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xf1) = 8;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xf2) = 0;
  screen_energy_saving_draw();
  return;
}

