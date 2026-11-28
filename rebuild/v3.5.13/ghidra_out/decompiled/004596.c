// address 0x004596

/* part of ui_second_tick (@4550); Per second: UI timeouts and screen updates [v3.47 match
   graph+similar 0.78] */

char ui_second_tick__46b8(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  char cVar2;
  char cVar3;
  byte unaff_C;
  
  cVar2 = ui_menu_active;
  if (ui_menu_active == '\0') {
    ui_to_gfx_anim_icon_a_4e54(0);
    gfx_anim_icon_c();
    ui_pop_dispense_state_cmp2();
    if ((unaff_C & 1) == 0) {
      DAT_DATA_02bf = 0;
    }
    cVar2 = ui_set_ui_blink_phase_4ef4();
    if ((unaff_C & 1) == 0) {
      if ((DAT_DATA_02cc & 1) == 0) {
        ser_chain_ui_to_lcd_draw_gly_fn4ea0_5096();
        ui_to_eeprom_read_raw_4dd4(0x35);
        ui_to_draw_temp_units_res0();
        ui_to_ser_to_text_draw_word_4d7a();
        cVar2 = '\x02';
        ui_blink_phase = 2;
      }
      else {
        puVar1 = (undefined1 *)((short)in_FSR1 + 1);
        *(undefined1 *)in_FSR1 = 6;
        ui_to_ser_to_text_draw_word_4d7a(0xe);
        cVar3 = ui_get_cfg_systemconfig2_4e02();
        cVar2 = '\0';
        if (cVar3 != '\a') {
          cVar2 = ser_push_args_01_txt_to_text_draw_char_5052();
          *puVar1 = *puVar1;
          return cVar2;
        }
      }
      return cVar2;
    }
  }
  return cVar2;
}

