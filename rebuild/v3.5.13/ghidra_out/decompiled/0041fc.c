// address 0x0041fc

/* part of ui_refresh_screen (@3b12); Redraw current screen (called when refresh timer expires) */

void ui_refresh_screen__4212(void)

{
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  char cVar1;
  
  if (*(char *)((ushort)unaff_BSR * 0x100 + 0xb7) == '\0') {
    cVar1 = ui_get_menu_mode_1122(0);
    if (cVar1 == '\0') {
      ui_bank1_ui_to_lcd_clear_10d4();
      ui_select_home_screen();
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

