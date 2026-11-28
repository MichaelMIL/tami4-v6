// address 0x000500

/* Apply the energy-saving choice (cfg_set_energy_saving) and go back */

void menu_energy_saving_apply(void)

{
  cfg_set_energy_saving();
  ui_pop_to_menu_default_back();
  return;
}

