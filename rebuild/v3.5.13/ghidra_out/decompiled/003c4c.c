// address 0x003c4c

/* part of ui_refresh_screen (@3b12); Redraw current screen (called when refresh timer expires)
   [v3.47 match reverse 0.94] */

void ui_refresh_screen__3c88(void)

{
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 uVar2;
  byte unaff_Z;
  
  ui_to_child_protect_is_active_4d80();
  if ((unaff_Z & 1) == 0) {
    ui_test_value_4f9a();
    if ((unaff_Z & 1) != 0) goto LAB_CODE_003c58;
    uVar2 = 1;
  }
  else {
LAB_CODE_003c58:
    uVar2 = 0;
  }
  ui_get_cfg_systemconfig3_4e96(uVar2);
  if ((unaff_Z & 1) != 0) {
    if ((*(byte *)((ushort)unaff_BSR * 0x100 + 0xdc) & 0x20) == 0) {
      uVar2 = 0;
      goto LAB_CODE_003c70;
    }
  }
  uVar2 = 1;
LAB_CODE_003c70:
  ui_to_ui_draw_label_value_4e4c(uVar2);
  ui_to_gfx_draw_frame_right_4c6e();
  ui_stack_adjust_4dde();
  puVar1 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = 6;
  ui_to_ser_to_text_draw_word_4d7a(9);
  clock_draw();
  if (ui_menu_active == '\0') {
    ui_draw_status_icons(0);
  }
  else {
    screen_diagnostics();
  }
  *puVar1 = *puVar1;
  ui_c18_epilogue_4d6e();
  return;
}

