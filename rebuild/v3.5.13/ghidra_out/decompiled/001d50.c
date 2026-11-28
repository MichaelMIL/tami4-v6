// address 0x001d50

/* part of menu_mix_water_temp_on_down (@1c74); Menu/screen handler (callback analysis) */

void menu_mix_water_temp_on_down__1ca0(void)

{
  byte unaff_C;
  
  ui_get_menu_value_step_lo_275c();
  if ((unaff_C & 1) == 0) {
    ui_get_menu_value_step_lo_25c2();
  }
  else {
    ui_get_menu_value_min_lo_2766();
  }
  ui_to_progress_bar_scale_28fe();
  return;
}

