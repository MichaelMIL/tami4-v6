// address 0x001db2

/* part of menu_value_increment (@1cb6); Increase edited value by step, clamp to maximum */

void menu_value_increment__1d02(void)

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

