// address 0x0013de

/* "DROP COLLECTOR IS FULL / PLEASE EMPTY IT" */

void screen_drop_collector_full(void)

{
  BADSPACEBASE *in_FSR1;
  
  menu_mode = 5;
  lcd_clear();
  *(undefined1 *)in_FSR1 = 2;
  ui_draw_word(0x7b);
  ui_to_menu_set_cbs_noop_b_281a();
  return;
}

