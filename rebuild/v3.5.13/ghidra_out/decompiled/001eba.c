// address 0x001eba

/* Auto: writes menu_value_lo,menu_value_hi; reads cfg_systemconfig5; 21 instr [v3.47 match graph
   0.84] */

undefined1 ui_set_menu_value_lo_1e14(void)

{
  undefined1 uVar1;
  byte unaff_Z;
  
  if ((cfg_systemconfig5 & 4) == 0) {
    menu_value_lo = 0;
    menu_value_hi = 0;
    unaff_Z = 1;
  }
  ui_to_ui_get_cfg_systemconfig2_2334();
  if ((unaff_Z & 1) == 0) {
    uVar1 = 0x23;
  }
  else {
    uVar1 = 0x37;
  }
  ui_to_ui_draw_temp_units_24d2(uVar1);
  return 5;
}

