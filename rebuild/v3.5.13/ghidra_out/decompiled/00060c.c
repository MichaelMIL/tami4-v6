// address 0x00060c

/* Menu/screen handler (callback analysis) */

void menu_power_down_mode_on_up(void)

{
  byte unaff_BSR;
  byte bVar1;
  
  ui_set_menu_value_lo_2720();
  bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0xf1) ^ 4;
  if ((bVar1 == 0) && (bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0xf2), bVar1 == 0)) {
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xf1) = 0;
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xf2) = 0;
  }
  screen_power_down_draw(bVar1);
  return;
}

