// address 0x00042c

/* Auto: Select bank then jump to ui_set_menu_cb_enter; 2 instr [v3.47 match graph+similar 0.67] */

void ui_bank1_ui_set_menu_cb_enter_26ce(void)

{
  menu_cb_enter = 0;
  menu_cb_enter_hi = 0;
  menu_cb_back = 0;
  menu_cb_back_hi = 0;
  menu_key_back();
  return;
}

