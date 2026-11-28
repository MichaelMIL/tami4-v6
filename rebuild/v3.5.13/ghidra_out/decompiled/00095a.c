// address 0x00095a

/* Wake up 2: edit minute (WKUPMINUTE2) [v3.47 match reverse 0.96] */

undefined1 screen_wakeup2_edit_minute(void)

{
  byte unaff_BSR;
  
  mod_get_clock_edit_hour_a6f2();
  ui_set_menu_timer_reload_lo_269c();
  ui_to_param_write_215a(0x38);
  screen_wakeup_edit_minute_draw();
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 199) = 0x44;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 200) = 9;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc5) = 0x4c;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc6) = 9;
  return 9;
}

