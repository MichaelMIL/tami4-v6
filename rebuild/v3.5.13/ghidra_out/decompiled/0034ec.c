// address 0x0034ec

/* Enter testing mode: leave menus, clock off, clear the screen */

void ui_enter_testing_mode(void)

{
  ui_frag_4c90();
  if (ui_menu_active == '\0') {
    clock_display_off(0);
    lcd_clear();
    ui_service_hold_counter = 0;
    ui_menu_active = '\x01';
    cfg_systemconfig4 = cfg_systemconfig4 & 0xd9;
  }
  ui_c18_epilogue_4d6e();
  return;
}

