// address 0x000c44

/* Auto: 28 bytes; calls ui_chain_ui_get_TBLPTRL_ui_to_ui_draw_set__2992,menu_boiling_temp_editor;
   ram cfg_systemconfig5,menu_value_max_lo,menu_value_max_hi */

void ui_frag_ui_chain_ui_get_tblptrl_ui_to_ui_dr_0c44(void)

{
  if ((cfg_systemconfig5 & 0x10) == 0) {
    return;
  }
  ui_chain_ui_get_TBLPTRL_ui_to_ui_draw_set__2992();
  menu_value_max_lo = 100;
  menu_value_max_hi = 0;
  menu_boiling_temp_editor(0x58);
  return;
}

