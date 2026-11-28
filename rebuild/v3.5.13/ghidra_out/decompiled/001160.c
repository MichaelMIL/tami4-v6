// address 0x001160

/* part of screen_uv_lamp_new_old (@1140); Ask NEW/OLD UV LAMP after refit (new resets GUV counter)
    */

void screen_uv_lamp_new_old__1156(void)

{
  byte unaff_BSR;
  
  ui_word_uv_lamp_26ae();
  ui_to_ui_get_cfg_systemconfig2_2c1c();
  ui_set_text_a(0x51);
  ui_set_text_b(0x52);
  ui_set_menu_edit_mode_2498();
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc5) = 0x82;
  menu_set_cbs_enter_hi_b(0x11);
  return;
}

