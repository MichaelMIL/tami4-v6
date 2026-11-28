// address 0x003cda

void FUN_CODE_003cda(void)

{
  BADSPACEBASE *in_FSR1;
  
  ui_screen = 0;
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

