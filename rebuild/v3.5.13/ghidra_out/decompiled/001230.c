// address 0x001230

/* Auto: 14 bytes; calls fn_11e2_on_back_on_enter__11f0,ui_set_menu_mode_2a06; ram menu_edit_mode */

void ui_frag_fn_11e2_on_back_on_enter_11f0_ui_se_1230(void)

{
  if (menu_edit_mode != '\0') {
    ui_frag_ui_word_filter_233c_ui_word_put_2_l_123e();
    return;
  }
  ui_set_menu_mode_2a06(0);
  return;
}

