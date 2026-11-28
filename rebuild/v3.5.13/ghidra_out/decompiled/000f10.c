// address 0x000f10

/* Menu/screen handler (callback analysis) */

byte screen_replacement_counter_on_enter(void)

{
  byte bVar1;
  
  if (menu_edit_mode != 0) {
    if ((cfg_systemconfig4 & 4) == 0) {
      ui_stack_adjust_26e2(0x4d);
      ui_to_text_draw_word_2996(0x4f);
      ui_set_menu_edit_mode_2498();
      DAT_DATA_0ec5 = 0xfc;
      menu_set_cbs_enter_hi_c(0xe);
    }
  }
  bVar1 = menu_edit_mode;
  if (menu_edit_mode == 0) {
    bVar1 = cfg_systemconfig4 & 0x20;
    if (bVar1 == 0) {
      ui_stack_adjust_26e2(0x4e);
      ui_to_text_draw_word_2996(0x50);
      ui_set_menu_edit_mode_2498();
      DAT_DATA_0ec5 = 0xea;
      bVar1 = menu_set_cbs_enter_hi_c(0xe);
    }
  }
  return bVar1;
}

