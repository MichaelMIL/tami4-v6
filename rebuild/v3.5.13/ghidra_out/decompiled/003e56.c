// address 0x003e56

/* part of ui_refresh_screen (@3b12); Redraw current screen (called when refresh timer expires)
   [v3.47 match graph+similar 0.83] */

void ui_refresh_screen__3e72(void)

{
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte unaff_Z;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xb3) = 0xb;
  ser_set_ui_screen_5080();
  if ((unaff_Z & 1) != 0) {
    clock_display_off();
    puVar1 = (undefined1 *)((short)in_FSR1 + 1);
    *(undefined1 *)in_FSR1 = 6;
    ser_to_text_draw_word_5048(0xd);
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

