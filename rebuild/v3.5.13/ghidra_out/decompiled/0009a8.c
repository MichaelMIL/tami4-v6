// address 0x0009a8

/* Auto: writes menu_cb_enter; calls menu_set_cbs_back_default; 10 instr [v3.47 match reverse 0.87]
    */

void ui_to_menu_set_cbs_back_default_094a(void)

{
  byte bVar1;
  
  if ((cfg_systemconfig5 & 0x10) == 0) {
    return;
  }
  bVar1 = ui_to_ui_draw_on_off_22ea(0x37);
  ui_set_menu_edit_mode_2386((bVar1 & 0x20) != 0);
  DAT_DATA_0ec5 = 0x7e;
  menu_set_cbs_back_default(9);
  return;
}

