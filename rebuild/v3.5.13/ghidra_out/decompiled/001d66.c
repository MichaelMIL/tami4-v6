// address 0x001d66

/* Increase edited value by step, clamp to maximum */

void menu_value_increment(void)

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
  if (((menu_value_hi ^ menu_value_step_hi) & 0x80) == 0) {
    menu_value_increment__1cd0();
    return;
  }
  if ((char)menu_value_step_hi < '\0') {
    if (((menu_value_hi ^ menu_value_max_hi) & 0x80) == 0) {
      menu_value_increment__1cf0();
      return;
    }
    if (-1 < (char)menu_value_max_hi) {
      bVar1 = ui_get_menu_value_lo_24fa(menu_value_max_hi << 1 | 1);
      if ((bVar1 & 0x80) == 0) {
        menu_value_increment__1d02();
        return;
      }
      if (c18_tmp1 < '\0') {
        ui_get_menu_value_min_lo_273e();
      }
      else {
        ui_get_menu_value_max_lo_2748(c18_tmp1 << 1);
      }
    }
  }
  else {
    ui_get_menu_value_step_lo_25c2(menu_value_step_hi << 1 | unaff_C & 1);
    cfg_systemconfig5 = cfg_systemconfig5 | 4;
  }
  ui_to_progress_bar_scale_28fe();
  return;
}

