// address 0x0045e8

/* WARNING: Removing unreachable block (CODE,0x004614) */
/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* part of ui_second_tick (@4550); Per second: UI timeouts and screen updates [v3.47 match
   graph+similar 0.81] */

char ui_second_tick__4710(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  char cVar2;
  undefined1 in_PRODL;
  byte unaff_C;
  
  cVar2 = ui_menu_active;
  if (ui_menu_active == '\0') {
    ui_to_gfx_anim_icon_a_4e54(0);
    gfx_anim_icon_b();
    ui_pop_dispense_state_cmp2();
    if ((unaff_C & 1) == 0) {
      DAT_DATA_02bf = 0;
    }
    cVar2 = ui_set_ui_blink_phase_4ef4();
    if ((unaff_C & 1) == 0) {
      if ((DAT_DATA_02cc & 1) == 0) {
        ui_to_lcd_draw_glyph_4ca8();
        cVar2 = ser_to_ui_to_eeprom_read_raw_509c(0x42);
        if (DAT_DATA_02d9 == '\0' && cVar2 == '\0') {
          ui_test_value_4f9a(0);
          ser_to_ui_to_eeprom_read_raw_509c(0x35);
        }
        if (DAT_DATA_00d9 == '\0' && DAT_DATA_00d8 == '\0') {
          ui_test_value_4f9a(0);
          ser_to_ui_to_eeprom_read_raw_509c(0x3e);
        }
        ui_stack_adjust_4ea0();
        c18_tmp0 = DAT_DATA_00d8;
        c18_tmp1 = DAT_DATA_00d9;
        ser_get_c18_tmp1_5010(10);
        *(undefined1 *)in_FSR1 = in_PRODL;
        *(char *)((short)in_FSR1 + 1) = c18_tmp1;
        ui_to_ui_draw_temp_units_5();
        ui_to_ser_to_text_draw_word_4d7a();
        ui_blink_phase = 2;
        return '\x02';
      }
      ui_test_value_4f9a();
      *(undefined1 *)in_FSR1 = 6;
      puVar1 = (undefined1 *)((short)in_FSR1 + 1);
      ui_to_ser_to_text_draw_word_4d7a(0xf);
      cVar2 = ser_push_args_01_txt_to_text_draw_char_5052();
      *puVar1 = *puVar1;
      return cVar2;
    }
  }
  return cVar2;
}

