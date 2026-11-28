// address 0x000c60

/* Auto: 30 bytes; calls
   ui_chain_ui_get_TBLPTRL_ui_to_ui_draw_set__2992,ui_to_param_read_max_2360,ui_to_param_read_min_2b7a,menu_boiling_temp_editor;
   ram cfg_systemconfig5 */

void ui_frag_ui_chain_ui_get_tblptrl_ui_to_ui_dr_0c60(void)

{
  if ((cfg_systemconfig5 & 0x10) == 0) {
    return;
  }
  ui_chain_ui_get_TBLPTRL_ui_to_ui_draw_set__2992();
  ui_to_param_read_max_2360(0x15);
  ui_to_param_read_min_2b7a(0x15);
  menu_boiling_temp_editor();
  return;
}

