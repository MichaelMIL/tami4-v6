// address 0x001d0e

/* part of menu_mix_water_temp_on_up (@1c32); Menu/screen handler (callback analysis) */

void menu_mix_water_temp_on_up__1c5e(void)

{
  byte unaff_C;
  
  ui_get_menu_value_max_lo_2734();
  if ((unaff_C & 1) == 0) {
    ui_get_menu_value_max_lo_2748();
  }
  else {
    ui_get_menu_value_min_lo_273e();
  }
  ui_to_progress_bar_scale_28fe();
  return;
}

