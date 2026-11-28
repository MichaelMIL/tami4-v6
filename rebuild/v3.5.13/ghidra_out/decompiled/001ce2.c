// address 0x001ce2

/* Menu/screen handler (callback analysis) */

void menu_mix_water_temp_on_up(void)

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
    menu_mix_water_temp_on_up__1c4c();
    return;
  }
  if (-1 < (char)menu_value_max_hi) {
    bVar1 = ui_get_menu_value_lo_24fa(menu_value_max_hi << 1 | unaff_C & 1);
    if ((bVar1 & 0x80) == 0) {
      menu_mix_water_temp_on_up__1c5e();
      return;
    }
    if (c18_tmp1 < '\0') {
      ui_get_menu_value_min_lo_273e();
    }
    else {
      ui_get_menu_value_max_lo_2748(c18_tmp1 << 1);
    }
    ui_to_progress_bar_scale_28fe();
  }
  return;
}

