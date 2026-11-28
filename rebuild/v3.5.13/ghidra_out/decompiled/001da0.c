// address 0x001da0

/* part of menu_value_increment (@1cb6); Increase edited value by step, clamp to maximum */

void menu_value_increment__1cf0(void)

{
  byte bVar1;
  byte unaff_C;
  
  ui_get_menu_value_max_lo_272a();
  if ((unaff_C & 1) == 0) {
    bVar1 = ui_get_menu_value_lo_24fa();
    if ((bVar1 & 0x80) == 0) {
      menu_value_increment__1d02();
      return;
    }
    if (c18_tmp1 < '\0') {
      ui_get_menu_value_min_lo_273e();
    }
    else {
      ui_get_menu_value_max_lo_2748(c18_tmp1 << 1 | unaff_C & 1);
    }
  }
  ui_to_progress_bar_scale_28fe();
  return;
}

