// address 0x0011ce

/* part of screen_filter_new_old (@11aa); Ask NEW/OLD FILTER after refit (new resets GFI counter) */

void screen_filter_new_old__11c0(void)

{
  byte unaff_BSR;
  
  ui_word_filter_233c();
  ui_to_ui_get_cfg_systemconfig2_2c1c();
  ui_set_text_a(0x53);
  ui_set_text_b(0x54);
  ui_set_menu_edit_mode_2498();
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc5) = 0x30;
  menu_set_cbs_enter_hi_b(0x12);
  return;
}

