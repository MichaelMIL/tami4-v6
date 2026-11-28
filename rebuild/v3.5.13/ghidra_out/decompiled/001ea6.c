// address 0x001ea6

/* Auto: Small wrapper around ui_to_ui_draw_temp_units; 15 instr [v3.47 match graph+similar 0.67] */

void ui_to_ui_to_ui_draw_temp_units_1df4(void)

{
  undefined1 uVar1;
  byte unaff_Z;
  
  ui_to_ui_get_cfg_systemconfig2_2334();
  if ((unaff_Z & 1) == 0) {
    uVar1 = 0x23;
  }
  else {
    uVar1 = 0x37;
  }
  ui_to_ui_draw_temp_units_24d2(uVar1);
  ui_compare_multibyte_2b1e();
  return;
}

