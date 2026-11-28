// address 0x001edc

/* WARNING: Removing unreachable block (CODE,0x001f38) */
/* WARNING: Removing unreachable block (CODE,0x001f4e) */
/* WARNING: Removing unreachable block (CODE,0x001f56) */
/* WARNING: Removing unreachable block (CODE,0x001f58) */
/* WARNING: Removing unreachable block (CODE,0x001f64) */
/* WARNING: Removing unreachable block (CODE,0x001f80) */
/* WARNING: Removing unreachable block (CODE,0x001f8a) */
/* WARNING: Removing unreachable block (CODE,0x001f86) */
/* WARNING: Removing unreachable block (CODE,0x001f8c) */
/* WARNING: Removing unreachable block (CODE,0x001f9a) */
/* WARNING: Removing unreachable block (CODE,0x001faa) */
/* WARNING: Removing unreachable block (CODE,0x001fa6) */
/* WARNING: Removing unreachable block (CODE,0x001fac) */
/* Cold water temperature setting with bar graph */

void screen_cold_temp_bar(void)

{
  BADSPACEBASE *in_FSR1;
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  ui_c18_prologue_2166();
  progress_bar_x = 0x10;
  progress_bar_width = 'n';
  progress_bar_y = 0x28;
  ui_set_progress_bar_value_2690(7);
  pcVar1 = (char *)((short)in_FSR1 + 1);
  *(char *)in_FSR1 = progress_bar_width + -2;
  ui_callw_fncfc6_238c(1);
  pcVar2 = pcVar1 + 1;
  *pcVar1 = 0xfe;
  ui_to_lcd_puts_rom_23f6(0x69);
  pcVar3 = pcVar2 + 1;
  *pcVar2 = progress_bar_value + progress_bar_width;
  mod_to_mod_to_lcd_write_cmd_cfd8();
  *pcVar3 = *pcVar3;
  pcVar3[-1] = 0xfa;
  ui_to_lcd_puts_rom_23f6(0x69);
  menu_value_min_lo = 2;
  menu_value_min_hi = 0;
  while ((menu_value_min_hi & 0x80) != 0) {
    ui_set_menu_value_min_lo_2208(7);
  }
  screen_cold_temp_bar__1e8e();
  return;
}

