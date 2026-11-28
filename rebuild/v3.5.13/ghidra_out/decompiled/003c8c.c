// address 0x003c8c

/* part of ui_refresh_screen (@3b12); Redraw current screen (called when refresh timer expires)
   [v3.47 match graph+similar 0.80] */

void ui_refresh_screen__3cc4(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  byte unaff_Z;
  
  ui_set_r1b3_get_menu_active(5);
  if ((unaff_Z & 1) != 0) {
    lcd_clear();
    clock_draw();
    puVar2 = (undefined1 *)((short)in_FSR1 + 1);
    *(undefined1 *)in_FSR1 = 6;
    ui_to_ser_to_text_draw_word_4d7a(10);
    bVar1 = LATH;
    LATH = bVar1 & 0x7f;
    ui_backlight_timeout = 0;
    in_FSR1 = (BADSPACEBASE *)puVar2;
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

