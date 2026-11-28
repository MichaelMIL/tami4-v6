// address 0x003dae

/* WARNING: Removing unreachable block (CODE,0x003dc2) */
/* part of ui_refresh_screen (@3b12); Redraw current screen (called when refresh timer expires)
   [v3.47 match graph+similar 0.78] */

void ui_refresh_screen__3dd8(void)

{
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  if (*(char *)((ushort)unaff_BSR * 0x100 + 0xcb) == '\x01') {
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xb3) = 0xb;
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xbf) = 2;
    ser_set_ui_screen_5080();
    puVar1 = (undefined1 *)((short)in_FSR1 + 1);
    *(undefined1 *)in_FSR1 = DAT_DATA_00bf;
    gfx_anim_icon_b();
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

