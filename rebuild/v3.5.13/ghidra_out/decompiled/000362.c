// address 0x000362

/* Menu/screen handler (callback analysis) */

void menu_restore_factory(void)

{
  BADSPACEBASE *in_FSR1;
  
  if ((cfg_systemconfig5 & 0x10) == 0) {
    return;
  }
  lcd_clear();
  *(undefined1 *)in_FSR1 = 0x48;
  ui_to_ui_draw_title_2986();
  DAT_DATA_0ec5 = 0x44;
  menu_set_cbs_back_default(3);
  return;
}

