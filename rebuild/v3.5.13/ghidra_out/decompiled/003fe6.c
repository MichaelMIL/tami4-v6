// address 0x003fe6

/* WARNING: Removing unreachable block (CODE,0x004016) */
/* WARNING: Removing unreachable block (CODE,0x00400c) */
/* WARNING: Removing unreachable block (CODE,0x004024) */
/* part of ui_refresh_screen (@3b12); Redraw current screen (called when refresh timer expires)
   [v3.47 match reverse 0.98] */

void ui_refresh_screen__4006(void)

{
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xb6) = 1;
  ui_return_screen = ui_screen;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xb3) = 0x1c;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc0) = 0;
  if (ui_menu_active == '\0') {
    clock_display_off(0);
    if ((cfg_systemconfig4 & 0x40) == 0) {
      ui_refresh_screen__4046();
      return;
    }
    ui_to_child_protect_is_active_4d80();
    ui_get_cfg_systemconfig2_4e8c(0);
    ser_param_tpowerdelay_5040();
    ui_to_ui_draw_label_value_4e4c(0);
    ui_to_gfx_draw_frame_right_4c6e();
    puVar1 = (undefined1 *)((short)in_FSR1 + 1);
    *(undefined1 *)in_FSR1 = 6;
    ui_to_ser_to_text_draw_word_4d7a(0x11);
    *puVar1 = 0x11;
    puVar2 = puVar1 + 2;
    puVar1[1] = 4;
    mod_to_ui_draw_progress_segment_e2ba();
    *puVar2 = *puVar2;
    in_FSR1 = (BADSPACEBASE *)(puVar2 + -2);
    puVar2[-1] = puVar2[-1];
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

