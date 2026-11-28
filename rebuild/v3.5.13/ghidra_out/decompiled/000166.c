// address 0x000166

/* Menu/screen handler (callback analysis) */

void menu_child_lock(void)

{
  if ((cfg_systemconfig5 & 0x10) == 0) {
    return;
  }
  ui_to_ui_draw_title_20de();
  child_protect_is_active();
  ui_set_menu_edit_mode_2386();
  DAT_DATA_0ec5 = 0x52;
  menu_set_cbs_back_default(1);
  return;
}

