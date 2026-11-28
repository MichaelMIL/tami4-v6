// address 0x0015b6

/* Menu/screen handler (callback analysis) */

void menu_install_fill_tanks(void)

{
  if ((cfg_systemconfig5 & 0x10) == 0) {
    return;
  }
  ui_word_installation_2370();
  ui_word_put_2_liter_jug_x0aunder_the_2a72();
  DAT_DATA_0ec5 = 0x3c;
  menu_set_cbs_enter_hi_e(0x17);
  return;
}

