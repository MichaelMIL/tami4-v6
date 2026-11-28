// address 0x0041f4

/* part of ui_refresh_screen (@3b12); Redraw current screen (called when refresh timer expires) */

void ui_refresh_screen__420a(void)

{
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  
  if (*(char *)((ushort)unaff_BSR * 0x100 + 0xc0) == '\0') {
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xb3) = 0;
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

