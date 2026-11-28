// address 0x001e78

/* part of menu_cold_water_temp_on_up (@1d9e); Menu/screen handler (callback analysis) */

void menu_cold_water_temp_on_up__1dc6(void)

{
  byte unaff_C;
  
  ui_get_menu_value_step_lo_275c();
  if ((unaff_C & 1) == 0) {
    ui_get_menu_value_step_lo_25c2();
  }
  else {
    ui_get_menu_value_min_lo_2766();
  }
  ui_get_menu_value_step_lo_2378();
  progress_bar_scale();
  return;
}

