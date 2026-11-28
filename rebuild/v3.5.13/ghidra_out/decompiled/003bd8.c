// address 0x003bd8

/* part of ui_refresh_screen (@3b12); Redraw current screen (called when refresh timer expires)
   [v3.47 match reverse 0.91] */

void ui_refresh_screen__3c12(void)

{
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 uVar1;
  byte unaff_Z;
  
  ui_to_child_protect_is_active_4d80();
  if ((unaff_Z & 1) == 0) {
    ui_test_value_4f9a();
    if ((unaff_Z & 1) != 0) goto LAB_CODE_003be4;
    uVar1 = 1;
  }
  else {
LAB_CODE_003be4:
    uVar1 = 0;
  }
  ui_get_cfg_systemconfig3_4e96(uVar1);
  if ((unaff_Z & 1) != 0) {
    if ((*(byte *)((ushort)unaff_BSR * 0x100 + 0xdc) & 0x20) == 0) {
      uVar1 = 0;
      goto LAB_CODE_003bfc;
    }
  }
  uVar1 = 1;
LAB_CODE_003bfc:
  ui_to_ui_draw_label_value_4e4c(uVar1);
  ui_to_gfx_draw_frame_right_4c6e();
  ui_to_txt_to_text_draw_char_4fb2();
  ui_stack_adjust_4dde();
  if (ui_message_timer == '\0') {
    clock_draw(0);
  }
  else {
    ui_word_tue_3ada();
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

