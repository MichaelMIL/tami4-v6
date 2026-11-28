// address 0x000d9c

/* Menu/screen handler (callback analysis) [v3.47 match graph 0.88] */

void menu_replacement(void)

{
  if ((cfg_systemconfig5 & 0x10) == 0) {
    return;
  }
  menu_edit_mode = 1;
  screen_replacement_counter();
  menu_cb_back_hi = menu_set_cbs_back_default_lo();
  if ((cfg_systemconfig & 8) == 0) {
    menu_replacement__0dde();
    return;
  }
  menu_cb_down_hi = menu_set_cbs_updown_default();
  return;
}

