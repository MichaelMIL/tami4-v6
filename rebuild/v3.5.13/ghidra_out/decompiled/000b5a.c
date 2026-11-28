// address 0x000b5a

/* Cold water temperature editor variant (word 0x33, cold temp bar) */

void menu_cold_water_temp_b(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  if ((cfg_systemconfig5 & 0x10) == 0) {
    return;
  }
  ui_to_param_read_max_2360(0x33);
  ui_set_menu_value_step_lo_2344(0x33);
  puVar1 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = 0;
  ui_push_menu_value_max();
  ui_draw_temp_value_2();
  ui_push_menu_value_step();
  ui_draw_temp_value_6();
  ui_callw_ui_to_eeprom_read_raw_228c(0x33);
  puVar2 = puVar1 + 1;
  *puVar1 = 0;
  screen_cold_temp_bar();
  *puVar2 = *puVar2;
  menu_cb_enter = 0xa8;
  menu_cb_enter_hi = 0xb;
  menu_cb_up = 0xe2;
  menu_cb_up_hi = 0x1c;
  menu_cb_down = 0x24;
  ui_to_menu_set_cbs_down_hi(0x1d);
  return;
}

