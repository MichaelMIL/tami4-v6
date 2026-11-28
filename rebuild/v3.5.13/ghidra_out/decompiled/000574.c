// address 0x000574

/* Load the current energy-saving setting into the menu value */

void menu_energy_saving_load_value(void)

{
  if ((cfg_systemconfig2 & 1) != 0) {
    menu_energy_saving_mode__050e();
    return;
  }
  ui_set_menu_value_lo_26a6();
  screen_energy_saving_draw();
  menu_cb_enter = 0xce;
  menu_cb_enter_hi = 4;
  menu_cb_up = 0xc;
  menu_cb_up_hi = 5;
  menu_cb_down = 0x22;
  ui_to_menu_set_cbs_down_hi(5);
  return;
}

