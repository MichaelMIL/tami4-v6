// address 0x001e2a

/* part of menu_cold_water_temp_on_down (@1d5e); Menu/screen handler (callback analysis) */

void menu_cold_water_temp_on_down__1d78(void)

{
  byte bVar1;
  byte unaff_C;
  
  ui_get_menu_value_max_lo_272a();
  if ((unaff_C & 1) == 0) {
    bVar1 = ui_get_menu_value_lo_24fa();
    if ((bVar1 & 0x80) == 0) {
      menu_cold_water_temp_on_down__1d88();
      return;
    }
    if (c18_tmp1 < '\0') {
      ui_get_menu_value_min_lo_273e();
    }
    else {
      ui_get_menu_value_max_lo_2748(c18_tmp1 << 1 | unaff_C & 1);
    }
    ui_get_menu_value_step_lo_2378();
    progress_bar_scale();
  }
  return;
}

