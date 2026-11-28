// address 0x003eb0

/* WARNING: Removing unreachable block (CODE,0x003eda) */
/* part of ui_refresh_screen (@3b12); Redraw current screen (called when refresh timer expires)
   [v3.47 match reverse 0.90] */

void ui_refresh_screen__3ece(void)

{
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xb3) = 0x11;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xbf) = 0;
  if (ui_menu_active == '\0') {
    ui_return_screen_is_1b(0);
    mod_to_mod_get_c18_tmp0_e290();
    ui_to_clock_display_off_4d04();
    ui_test_value_4f9a();
    *(undefined1 *)in_FSR1 = 7;
    puVar1 = (undefined1 *)((short)in_FSR1 + 2);
    *(undefined1 *)((short)in_FSR1 + 1) = 0xe;
    text_draw_word();
    *puVar1 = *puVar1;
    in_FSR1 = (BADSPACEBASE *)(puVar1 + -2);
    puVar1[-1] = puVar1[-1];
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

