// address 0x00123e

/* Auto: 26 bytes; calls
   ui_word_filter_233c,ui_word_put_2_liter_jug_x0aunder_the_2a72,menu_set_cbs_back_hi */

void ui_frag_ui_word_filter_233c_ui_word_put_2_l_123e(void)

{
  byte unaff_BSR;
  
  ui_word_filter_233c();
  ui_word_put_2_liter_jug_x0aunder_the_2a72();
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc5) = 0x58;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc6) = 0x12;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 199) = 0xb8;
  menu_set_cbs_back_hi(0x11);
  return;
}

