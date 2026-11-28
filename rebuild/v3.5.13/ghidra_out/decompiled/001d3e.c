// address 0x001d3e

/* part of menu_mix_water_temp_on_down (@1c74); Menu/screen handler (callback analysis) */

void menu_mix_water_temp_on_down__1c8e(void)

{
  char cVar1;
  byte unaff_BSR;
  byte bVar2;
  byte unaff_C;
  
  ui_get_menu_value_lo_2752();
  if ((unaff_C & 1) == 0) {
    bVar2 = ui_get_menu_value_min_lo_250c();
    if ((bVar2 & 0x80) == 0) {
      menu_mix_water_temp_on_down__1ca0();
      return;
    }
    cVar1 = *(char *)((ushort)unaff_BSR * 0x100 + 0xf8);
    if (cVar1 < '\0') {
      ui_get_menu_value_min_lo_2766();
    }
    else {
      ui_get_menu_value_step_lo_25c2(cVar1 << 1 | unaff_C & 1);
    }
    ui_to_progress_bar_scale_28fe();
  }
  return;
}

