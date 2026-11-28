// address 0x001258

/* Auto: 36 bytes; calls
   ui_set_stat_GFI_247a,ui_word_filter_233c,ui_set_text_row_2b08,ui_stack_adjust_21f4,menu_set_cbs_enter_hi_e;
   ram menu_cb_enter */

void ui_frag_ui_set_stat_gfi_247a_ui_word_filter_1258(void)

{
  BADSPACEBASE *in_FSR1;
  
  ui_set_stat_GFI_247a();
  ui_word_filter_233c();
  ui_set_text_row_2b08();
  *(undefined1 *)in_FSR1 = 6;
  *(undefined1 *)((short)in_FSR1 + 1) = 0;
  ui_stack_adjust_21f4(0x6a);
  menu_cb_enter = 0x7c;
  menu_set_cbs_enter_hi_e(0x12);
  return;
}

