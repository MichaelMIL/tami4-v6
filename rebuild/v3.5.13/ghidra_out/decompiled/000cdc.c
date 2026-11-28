// address 0x000cdc

/* MIX WATER TEMP menu handler (word 0x34, mix temp bar) */

void menu_mix_water_temp(void)

{
  byte unaff_BSR;
  
  ui_to_param_read_max_2360(0x34);
  ui_set_menu_value_step_lo_27d2(0x34);
  ui_chain_ui_get_TBLPTRL_ui_to_ui_draw_set__2992();
  ui_to_screen_mix_temp_bar_2bce(0x34);
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc5) = 0xfc;
  menu_set_cbs_enter_hi_d(0xc);
  return;
}

