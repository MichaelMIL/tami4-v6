// address 0x001e68

/* part of menu_cold_water_temp_on_up (@1d9e); Menu/screen handler (callback analysis) */

void menu_cold_water_temp_on_up__1db6(void)

{
  char cVar1;
  byte unaff_BSR;
  byte bVar2;
  byte unaff_C;
  
  ui_get_menu_value_lo_2752();
  if ((unaff_C & 1) == 0) {
    bVar2 = ui_get_menu_value_min_lo_250c();
    if ((bVar2 & 0x80) == 0) {
      menu_cold_water_temp_on_up__1dc6();
      return;
    }
    cVar1 = *(char *)((ushort)unaff_BSR * 0x100 + 0xf8);
    if (cVar1 < '\0') {
      ui_get_menu_value_min_lo_2766();
    }
    else {
      ui_get_menu_value_step_lo_25c2(cVar1 << 1 | unaff_C & 1);
    }
    ui_get_menu_value_step_lo_2378();
    progress_bar_scale();
  }
  return;
}

