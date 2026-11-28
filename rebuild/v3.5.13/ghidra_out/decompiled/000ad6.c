// address 0x000ad6

/* Menu/screen handler (callback analysis) */

void menu_cold_water_temp(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  if ((cfg_systemconfig5 & 0x10) == 0) {
    return;
  }
  ui_to_param_read_max_2360(3);
  ui_set_menu_value_step_lo_2344(3);
  if ((menu_value_step_hi & 0x80) != 0) {
    menu_value_step_lo = 5;
    menu_value_step_hi = 0;
    puVar1 = (undefined1 *)((short)in_FSR1 + 1);
    *(undefined1 *)in_FSR1 = 0;
    ui_push_menu_value_step();
    ui_draw_temp_value_2();
    ui_push_menu_value_max();
    ui_draw_temp_value_6();
    ui_callw_ui_to_eeprom_read_raw_228c(3);
    DAT_DATA_01be = 1;
    puVar2 = puVar1 + 1;
    *puVar1 = 1;
    screen_cold_temp_bar();
    *puVar2 = *puVar2;
    DAT_DATA_01be = 0;
    menu_cb_enter = 0x46;
    menu_cb_enter_hi = 0xb;
    menu_cb_up = 0x50;
    menu_cb_up_hi = 0x1e;
    menu_cb_down = 0x10;
    ui_to_menu_set_cbs_down_hi(0x1e);
    return;
  }
  menu_cold_water_temp__0aae(5);
  return;
}

