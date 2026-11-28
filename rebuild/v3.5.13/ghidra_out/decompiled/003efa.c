// address 0x003efa

/* part of ui_refresh_screen (@3b12); Redraw current screen (called when refresh timer expires)
   [v3.47 match graph+similar 0.81] */

void ui_refresh_screen__3f16(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  byte unaff_Z;
  
  ui_set_r1b3_get_menu_active(0x17);
  if ((unaff_Z & 1) != 0) {
    ui_return_screen_is_1b();
    if ((unaff_Z & 1) != 0) {
      mod_to_mod_get_c18_tmp0_e290();
    }
    ui_to_clock_display_off_4d04();
    if ((cfg_systemconfig5 & 1) != 0) {
      ui_stack_adjust_4dde();
    }
    ser_word_child_protect_5066();
    puVar1 = (undefined1 *)((short)in_FSR1 + 1);
    *(undefined1 *)in_FSR1 = 0x62;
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

