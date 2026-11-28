// address 0x003de6

void FUN_CODE_003de6(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  
  clock_display_off();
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

