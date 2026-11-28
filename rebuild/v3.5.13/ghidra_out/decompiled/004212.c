// address 0x004212

/* part of ui_refresh_screen (@3b12); Redraw current screen (called when refresh timer expires)
   [v3.47 match reverse 0.93] */

void ui_refresh_screen__4228(void)

{
  BADSPACEBASE *in_FSR1;
  
  compressor_stop();
  cooling_stop_task();
  heater_off();
  heater_output_disable();
  heating_stop_task();
  cfg_systemconfig = cfg_systemconfig & 0xf7;
  clock_display_off();
  ui_to_screen_language_select_14d2();
  ui_screen = 0x1f;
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

