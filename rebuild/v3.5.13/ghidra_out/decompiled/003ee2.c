// address 0x003ee2

/* part of ui_refresh_screen (@3b12); Redraw current screen (called when refresh timer expires) */

void ui_refresh_screen__3efe(void)

{
  BADSPACEBASE *in_FSR1;
  char cVar1;
  
  cVar1 = dispense_hot_is_active();
  if ((cVar1 == '\0') && (ui_countdown_100ms == '\0')) {
    ui_screen = ui_return_screen;
  }
  if (ui_menu_active == '\0') {
    ui_draw_status_icons(0);
  }
  else {
    screen_diagnostics();
  }
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  ui_c18_epilogue_4d6e();
  return;
}

