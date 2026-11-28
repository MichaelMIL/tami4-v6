// address 0x000580

/* part of menu_energy_saving_mode (@04f6); Menu/screen handler (callback analysis) */

void menu_energy_saving_mode__050e(void)

{
  char cVar1;
  char cVar2;
  
  cVar2 = ui_to_eeprom_read_raw_2b00();
  cVar1 = cVar2 * '\n';
  ui_set_menu_value_lo_2bae(cVar2 * '\n');
  math_aarg_lo = cVar1;
  math_barg_lo = 0x1e;
  math_barg_hi = 0;
  math_aarg_hi = menu_value_hi;
  ui_to___divs16_289c();
  screen_energy_saving_draw();
  menu_cb_enter = 0xce;
  menu_cb_enter_hi = 4;
  menu_cb_up = 0xc;
  menu_cb_up_hi = 5;
  menu_cb_down = 0x22;
  ui_to_menu_set_cbs_down_hi(5);
  return;
}

