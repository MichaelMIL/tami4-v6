// address 0x001e10

/* Menu/screen handler (callback analysis) */

void menu_cold_water_temp_on_down(void)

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
  if (((menu_value_hi ^ menu_value_max_hi) & 0x80) == 0) {
    menu_cold_water_temp_on_down__1d78();
    return;
  }
  if (-1 < (char)menu_value_max_hi) {
    bVar1 = ui_get_menu_value_lo_24fa(menu_value_max_hi << 1 | unaff_C & 1);
    if ((bVar1 & 0x80) == 0) {
      menu_cold_water_temp_on_down__1d88();
      return;
    }
    if (c18_tmp1 < '\0') {
      ui_get_menu_value_min_lo_273e();
    }
    else {
      ui_get_menu_value_max_lo_2748(c18_tmp1 << 1);
    }
    ui_get_menu_value_step_lo_2378();
    progress_bar_scale();
  }
  return;
}

