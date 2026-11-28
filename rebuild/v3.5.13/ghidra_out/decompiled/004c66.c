// address 0x004c66

/* After set_language: redraw the menu if a menu is shown */

void ui_apply_language_redraw(void)

{
  byte unaff_Z;
  
  ui_get_ui_screen_4ee4();
  if ((unaff_Z & 1) != 0) {
    lcd_clear();
    menu_draw();
  }
  return;
}

