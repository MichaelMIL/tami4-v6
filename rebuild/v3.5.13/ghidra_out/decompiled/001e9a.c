// address 0x001e9a

/* Menu/screen handler (callback analysis) */

void menu_hot_water_qty_on_up(void)

{
  menu_value_increment();
  ui_set_menu_value_lo_1e14();
  return;
}

