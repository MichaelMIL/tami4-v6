// address 0x001dc6

/* Decrease edited value by step, clamp to minimum */

void menu_value_decrement(void)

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
    menu_value_decrement__1d30();
    return;
  }
  if ((char)menu_value_hi < '\0') {
    menu_value_lo = 0;
    menu_value_hi = 0;
    cfg_systemconfig5 = cfg_systemconfig5 & 0xfb;
  }
  else {
    bVar1 = ui_get_menu_value_min_lo_250c(menu_value_hi << 1 | unaff_C & 1);
    if ((bVar1 & 0x80) == 0) {
      menu_value_decrement__1d40();
      return;
    }
    if ((char)menu_value_step_hi < '\0') {
      ui_get_menu_value_min_lo_2766();
    }
    else {
      ui_get_menu_value_step_lo_25c2(menu_value_step_hi << 1);
    }
  }
  ui_to_progress_bar_scale_28fe();
  return;
}

