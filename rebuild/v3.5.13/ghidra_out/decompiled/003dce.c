// address 0x003dce

/* WARNING: Removing unreachable block (CODE,0x003de6) */
/* WARNING: Removing unreachable block (CODE,0x003dd8) */
/* part of ui_refresh_screen (@3b12); Redraw current screen (called when refresh timer expires)
   [v3.47 match graph+similar 0.80] */

void ui_refresh_screen__3df2(void)

{
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xbf) = 0;
  ui_set_r1b3_get_menu_active(0xf);
  ui_return_screen_is_1b();
  mod_to_mod_get_c18_tmp0_e290();
  ui_to_text_draw_char_4fa8(2);
  uVar4 = ui_stack_adjust_4eca();
  puVar1 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = uVar4;
  text_draw_word();
  *puVar1 = *puVar1;
  puVar3 = puVar1 + -2;
  puVar2 = puVar1 + -2;
  puVar1[-1] = puVar1[-1];
  if (ui_menu_active == '\0') {
    ui_draw_status_icons(0);
  }
  else {
    screen_diagnostics();
    puVar3 = puVar2;
  }
  *puVar3 = *puVar3;
  ui_c18_epilogue_4d6e();
  return;
}

