// address 0x003ce2

/* part of ui_refresh_screen (@3b12); Redraw current screen (called when refresh timer expires) */

void ui_refresh_screen__3d1e(void)

{
  BADSPACEBASE *in_FSR1;
  char cVar1;
  
  cVar1 = system_get_mode();
  if (cVar1 == '\x01') {
    ui_screen = 2;
  }
  else if ((ui_message_timer != '\0') &&
          (ui_message_timer = ui_message_timer + -1, ui_message_timer == '\0')) {
    ui_screen = 0;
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

