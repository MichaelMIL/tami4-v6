// address 0x001e50

/* Menu/screen handler (callback analysis) */

void menu_cold_water_temp_on_up(void)

{
  byte bVar1;
  byte unaff_Z;
  byte unaff_C;
  
  ui_get_menu_value_step_lo_2180();
  if ((unaff_Z & 1) == 0) {
    ui_to___divs16_21a0();
  }
  else {
    ui_set_menu_value_min_lo_255e();
  }
  if (((menu_value_step_hi ^ menu_value_hi) & 0x80) == 0) {
    menu_cold_water_temp_on_up__1db6();
    return;
  }
  if (-1 < (char)menu_value_hi) {
    bVar1 = ui_get_menu_value_min_lo_250c(menu_value_hi << 1 | unaff_C & 1);
    if ((bVar1 & 0x80) == 0) {
      menu_cold_water_temp_on_up__1dc6();
      return;
    }
    if ((char)menu_value_step_hi < '\0') {
      ui_get_menu_value_min_lo_2766();
    }
    else {
      ui_get_menu_value_step_lo_25c2(menu_value_step_hi << 1);
    }
    ui_get_menu_value_step_lo_2378();
    progress_bar_scale();
  }
  return;
}

