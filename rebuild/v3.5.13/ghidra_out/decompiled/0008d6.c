// address 0x0008d6

/* Wake up 1: edit minute (WKUPMINUTE1) [v3.47 match graph 0.96] */

undefined1 screen_wakeup1_edit_minute(void)

{
  byte unaff_BSR;
  
  mod_get_clock_edit_hour_a6f2();
  ui_set_menu_timer_reload_lo_269c();
  ui_to_param_write_215a(0x36);
  screen_wakeup_edit_minute_draw();
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 199) = 0xc0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 200) = 8;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc5) = 200;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc6) = 8;
  return 8;
}

