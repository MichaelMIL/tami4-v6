// address 0x003e36

/* part of ui_refresh_screen (@3b12); Redraw current screen (called when refresh timer expires) */

void ui_refresh_screen__3e52(void)

{
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  char cVar1;
  
  if (*(char *)((ushort)unaff_BSR * 0x100 + 0xc0) == '\0') {
    cVar1 = system_get_mode(0);
    if (cVar1 == '\0') {
      ui_screen = 0;
    }
    else {
      cVar1 = system_get_mode();
      if (cVar1 == '\x01') {
        ui_screen = 2;
      }
      else {
        ui_screen = ui_return_screen;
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

