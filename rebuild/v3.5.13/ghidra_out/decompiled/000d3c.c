// address 0x000d3c

/* Menu/screen handler (callback analysis) */

void menu_hot_water_qty(void)

{
  if ((cfg_systemconfig5 & 0x10) != 0) {
    ui_to_param_read_max_2360(0x42);
    ui_chain_ui_set_menu_value__ui_get_menu_item_ui_to_ui_draw_set__(0x42);
    ui_to_ui_get_menu_value_hi_2952(0x42);
    if ((cfg_systemconfig5 & 4) == 0) {
      menu_value_lo = 0;
      menu_value_hi = 0;
    }
    screen_qty_bar();
    ui_to_ui_to_ui_draw_temp_units_1df4();
    menu_cb_enter = 0x84;
    menu_cb_enter_hi = 0xd;
    menu_cb_up = 0x9a;
    menu_cb_up_hi = 0x1e;
    menu_cb_down = 0xa0;
    ui_to_menu_set_cbs_down_hi(0x1e);
    return;
  }
  return;
}

