// address 0x003cbc

/* part of ui_refresh_screen (@3b12); Redraw current screen (called when refresh timer expires) */

void ui_refresh_screen__3cf8(void)

{
  BADSPACEBASE *in_FSR1;
  char cVar1;
  
  cVar1 = system_get_mode();
  if (cVar1 == '\0') {
    if (ui_substate == '\0') {
      ui_screen = 0x19;
    }
    else {
      cVar1 = heating_request_extra_hot(ui_substate);
      if (cVar1 == '\0') {
        ui_screen = 0;
      }
      else {
        ui_screen = 0x1b;
      }
    }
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

