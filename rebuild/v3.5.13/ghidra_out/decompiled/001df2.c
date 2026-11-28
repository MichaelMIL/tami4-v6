// address 0x001df2

/* part of menu_value_decrement (@1d16); Decrease edited value by step, clamp to minimum */

void menu_value_decrement__1d40(void)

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

