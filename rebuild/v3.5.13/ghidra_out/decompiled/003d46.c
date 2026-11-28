// address 0x003d46

/* part of ui_refresh_screen (@3b12); Redraw current screen (called when refresh timer expires)
   [v3.47 match reverse 0.92] */

void ui_refresh_screen__3d80(void)

{
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  byte bVar4;
  
  bVar4 = 0;
  if (*(char *)((ushort)unaff_BSR * 0x100 + 0xcb) != '\x01') {
    unaff_BSR = 2;
    bVar4 = uv_status & 1;
    if ((bVar4 == 0) && (bVar4 = uv_counter_check(0), bVar4 == 0)) goto LAB_CODE_004238;
  }
  ui_to_ser_set_ui_screen_4dfa(bVar4);
  if ((*(byte *)((ushort)unaff_BSR * 0x100 + 0xa8) & 1) != 0) {
    ui_to_dispense_stop_all_4f30();
  }
  if (ui_menu_active == '\0') {
    puVar1 = (undefined1 *)((short)in_FSR1 + 1);
    *(undefined1 *)in_FSR1 = DAT_DATA_00bf;
    gfx_anim_icon_a(0);
    puVar2 = puVar1 + -1;
    *puVar1 = *puVar1;
    ui_stack_adjust_4dde();
    *puVar2 = 6;
    puVar3 = puVar2 + 2;
    puVar2[1] = 0xc;
    text_draw_word();
    *puVar3 = *puVar3;
    in_FSR1 = (BADSPACEBASE *)(puVar3 + -2);
    puVar3[-1] = puVar3[-1];
  }
LAB_CODE_004238:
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

