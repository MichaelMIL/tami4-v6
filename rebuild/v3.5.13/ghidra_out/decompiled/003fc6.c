// address 0x003fc6

/* part of ui_refresh_screen (@3b12); Redraw current screen (called when refresh timer expires) */

void ui_refresh_screen__3fe6(void)

{
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  byte unaff_Z;
  
  ui_to_child_protect_is_active_4d80();
  if ((unaff_Z & 1) == 0) {
    ui_test_value_4f9a();
    if ((unaff_Z & 1) != 0) goto LAB_CODE_003fd2;
    uVar5 = 1;
  }
  else {
LAB_CODE_003fd2:
    uVar5 = 0;
  }
  ui_get_cfg_systemconfig3_4e96(uVar5);
  if ((unaff_Z & 1) != 0) {
    if ((*(byte *)((ushort)unaff_BSR * 0x100 + 0xdc) & 0x20) == 0) {
      uVar5 = 0;
      goto LAB_CODE_00404c;
    }
  }
  uVar5 = 1;
LAB_CODE_00404c:
  ui_to_ui_draw_label_value_4e4c(uVar5);
  ui_to_gfx_draw_frame_right_4c6e();
  puVar1 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = 6;
  ui_to_ser_to_text_draw_word_4d7a(0x11);
  *puVar1 = 0x11;
  puVar2 = puVar1 + 2;
  puVar1[1] = 4;
  mod_to_ui_draw_progress_segment_e2ba();
  *puVar2 = *puVar2;
  puVar4 = puVar2 + -2;
  puVar3 = puVar2 + -2;
  puVar2[-1] = puVar2[-1];
  if (ui_menu_active == '\0') {
    ui_draw_status_icons(0);
  }
  else {
    screen_diagnostics();
    puVar4 = puVar3;
  }
  *puVar4 = *puVar4;
  ui_c18_epilogue_4d6e();
  return;
}

