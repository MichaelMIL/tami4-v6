// address 0x003514

/* Leave testing mode: reload SYSTEMCONFIG4, home screen */

undefined1 ui_leave_testing_mode(void)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (ui_menu_active != '\0') {
    ui_menu_active = '\0';
    ui_service_hold_counter = 0;
    cfg_systemconfig4 = ui_to_eeprom_read_param_4f64(0x3a);
    lcd_clear();
    uVar1 = ui_select_home_screen();
  }
  return uVar1;
}

