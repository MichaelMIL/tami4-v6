// address 0x001de0

/* part of menu_value_decrement (@1d16); Decrease edited value by step, clamp to minimum */

void menu_value_decrement__1d30(void)

{
  char cVar1;
  byte unaff_BSR;
  byte bVar2;
  byte unaff_C;
  
  ui_get_menu_value_lo_2752();
  if ((unaff_C & 1) == 0) {
    bVar2 = ui_get_menu_value_min_lo_250c();
    if ((bVar2 & 0x80) == 0) {
      menu_value_decrement__1d40();
      return;
    }
    cVar1 = *(char *)((ushort)unaff_BSR * 0x100 + 0xf8);
    if (cVar1 < '\0') {
      ui_get_menu_value_min_lo_2766();
    }
    else {
      ui_get_menu_value_step_lo_25c2(cVar1 << 1 | unaff_C & 1);
    }
  }
  else {
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xf1) = 0;
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xf2) = 0;
    cfg_systemconfig5 = cfg_systemconfig5 & 0xfb;
  }
  ui_to_progress_bar_scale_28fe();
  return;
}

