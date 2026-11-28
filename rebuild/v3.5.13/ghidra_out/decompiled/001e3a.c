// address 0x001e3a

/* part of menu_cold_water_temp_on_down (@1d5e); Menu/screen handler (callback analysis) */

void menu_cold_water_temp_on_down__1d88(void)

{
  byte unaff_C;
  
  ui_get_menu_value_max_lo_2734();
  if ((unaff_C & 1) == 0) {
    ui_get_menu_value_max_lo_2748();
  }
  else {
    ui_get_menu_value_min_lo_273e();
  }
  ui_get_menu_value_step_lo_2378();
  progress_bar_scale();
  return;
}

