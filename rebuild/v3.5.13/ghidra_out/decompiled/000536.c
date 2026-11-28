// address 0x000536

/* ENERGY SAVING MODE menu handler (menu record 1) */

void menu_energy_saving_mode(void)

{
  if ((cfg_systemconfig5 & 0x10) == 0) {
    return;
  }
  lcd_clear();
  ui_callw_fn0450_2b5e(0x22);
  if ((cfg_systemconfig6 & 1) == 0) {
    menu_energy_saving_load_value();
    return;
  }
  ui_to_ui_get_cfg_systemconfig2_2c1c();
  ui_set_text_a(0x8c);
  ui_set_text_b(0x8d);
  ui_set_menu_edit_mode_2386(cfg_systemconfig2 & 1);
  DAT_DATA_0ec5 = 0;
  DAT_DATA_0ec6 = 5;
  screen_time_edit_setup_b();
  ui_to_menu_set_cbs_down_hi();
  return;
}

