// address 0x0006ba

/* Menu/screen handler (callback analysis) */

void menu_clock_day_on_up(void)

{
  byte unaff_BSR;
  byte bVar1;
  
  ui_set_menu_value_lo_2720();
  bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0xf1) ^ 7;
  if ((bVar1 == 0) && (bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0xf2), bVar1 == 0)) {
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xf1) = 0;
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xf2) = 0;
  }
  ui_set_text_fill_width_0606(bVar1);
  return;
}

