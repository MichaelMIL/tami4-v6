// address 0x003f4e

/* part of ui_refresh_screen (@3b12); Redraw current screen (called when refresh timer expires)
   [v3.47 match reverse 0.96] */

void ui_refresh_screen__3f6a(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  ui_screen = ui_return_screen;
  if (ui_menu_active == '\0') {
    ui_to_text_draw_char_4fa8(2);
    puVar1 = (undefined1 *)((short)in_FSR1 + 1);
    *(undefined1 *)in_FSR1 = 4;
    text_draw_char();
    puVar2 = puVar1 + -1;
    *puVar1 = *puVar1;
    ser_push_args_01_txt_to_text_draw_char_5052();
    in_FSR1 = (BADSPACEBASE *)(puVar2 + -1);
    *puVar2 = *puVar2;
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

