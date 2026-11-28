// address 0x0011b8

/* Ask NEW/OLD FILTER after refit (new resets GFI counter) */

void screen_filter_new_old(void)

{
  menu_mode = 2;
  if ((cfg_systemconfig4 & 1) == 0) {
    screen_filter_new_old__11c0();
    return;
  }
  menu_edit_mode = 0;
  ui_frag_fn_11e2_on_back_on_enter_11f0_ui_se_1230();
  ui_to_ui_select_home_screen_4af0();
  return;
}

