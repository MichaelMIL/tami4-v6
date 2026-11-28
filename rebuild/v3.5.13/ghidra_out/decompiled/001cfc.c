// address 0x001cfc

/* part of menu_mix_water_temp_on_up (@1c32); Menu/screen handler (callback analysis) */

void menu_mix_water_temp_on_up__1c4c(void)

{
  byte bVar1;
  byte unaff_C;
  
  ui_get_menu_value_max_lo_272a();
  if ((unaff_C & 1) == 0) {
    bVar1 = ui_get_menu_value_lo_24fa();
    if ((bVar1 & 0x80) == 0) {
      menu_mix_water_temp_on_up__1c5e();
      return;
    }
    if (c18_tmp1 < '\0') {
      ui_get_menu_value_min_lo_273e();
    }
    else {
      ui_get_menu_value_max_lo_2748(c18_tmp1 << 1 | unaff_C & 1);
    }
    ui_to_progress_bar_scale_28fe();
  }
  return;
}

