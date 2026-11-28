// address 0x004422

/* Per second: UI timeouts and screen updates [v3.47 match reverse 0.90] */

byte ui_second_tick(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  byte unaff_C;
  bool bVar5;
  
  if ((((ui_menu_active == 0) && (unaff_C = 0x1d < ui_screen, ui_screen != 0x1e)) &&
      (unaff_C = 0x1e < ui_screen, ui_screen != 0x1f)) &&
     ((ui_backlight_timeout != '\0' && ((cfg_systemconfig5 & 0x80) == 0)))) {
    unaff_C = ui_backlight_timeout != '\0';
    ui_backlight_timeout = ui_backlight_timeout + -1;
    if (ui_backlight_timeout == '\0') {
      bVar2 = LATH;
      LATH = bVar2 & 0x7f;
    }
  }
  if ((cfg_systemconfig5 & 0x80) != 0) {
    bVar2 = LATH;
    LATH = bVar2 | 0x80;
    ui_backlight_timeout = '\x03';
  }
  if ((ui_menu_active == 0) && (ui_service_hold_counter != '\0')) {
    unaff_C = ui_service_hold_counter != '\0';
    ui_service_hold_counter = ui_service_hold_counter + -1;
  }
  if (ui_screen == 4) {
    bVar2 = ui_second_tick__481e();
    return bVar2;
  }
  if (ui_screen == 5) {
    bVar2 = ui_second_tick__481e();
    return bVar2;
  }
  if (ui_screen == 0) {
    bVar2 = ui_second_tick__47fc();
    return bVar2;
  }
  if (ui_screen == 1) {
    bVar2 = ui_second_tick__47fc();
    return bVar2;
  }
  if (ui_screen == 2) {
    bVar2 = ui_second_tick__47fc();
    return bVar2;
  }
  if (ui_screen == 3) {
    bVar2 = ui_second_tick__47fc();
    return bVar2;
  }
  if (ui_screen == 0x1f) {
    bVar2 = menu_restore_factory_on_enter();
    return bVar2;
  }
  if (ui_screen == 0x14) {
    bVar2 = ui_second_tick__47da();
    return bVar2;
  }
  if (ui_screen == 0x11) {
    bVar2 = ui_second_tick__4798();
    return bVar2;
  }
  if (ui_screen == 0x13) {
    bVar2 = ui_second_tick__4710();
    return bVar2;
  }
  if (ui_screen == 0xd) {
    bVar2 = ui_second_tick__46b8();
    return bVar2;
  }
  if (((ui_screen == 0x19) || (ui_screen == 0x1d)) || (ui_screen == 0xb)) {
    bVar2 = -cDATA00c0;
    if (cDATA00c0 == '\0') {
      return 0;
    }
    cDATA00c0 = cDATA00c0 + -1;
    return bVar2;
  }
  if (ui_screen == 0xf) {
    if (ui_menu_active != 0) {
      return ui_menu_active;
    }
    ui_to_gfx_anim_icon_a_4e54(0);
    gfx_anim_icon_d();
    ui_pop_dispense_state_cmp2();
    if ((unaff_C & 1) == 0) {
      DAT_DATA_02bf = 0;
    }
    bVar2 = ui_set_ui_blink_phase_4ef4();
    if ((unaff_C & 1) != 0) {
      return bVar2;
    }
    if ((DAT_DATA_02cc & 1) == 0) {
      ser_chain_ui_to_lcd_draw_gly_fn4ea0_5096();
      ui_to_eeprom_read_raw_4dd4(0x43);
      puVar1 = (undefined1 *)in_FSR1;
LAB_CODE_004580:
      ui_to_draw_temp_units_res0();
LAB_CODE_004584:
      bVar2 = ser_to_text_draw_word_5048();
      goto LAB_CODE_0045ce;
    }
    if (1 < (DAT_DATA_02cc & 3)) goto LAB_CODE_004562;
LAB_CODE_00456a:
    puVar1 = (undefined1 *)((short)in_FSR1 + 1);
    *(undefined1 *)in_FSR1 = 6;
    uVar4 = 0xb;
  }
  else {
    if (ui_screen == 9) {
      if (ui_menu_active != 0) {
        return ui_menu_active;
      }
      ui_to_gfx_anim_icon_a_4e54(0);
      gfx_anim_icon_a();
      ui_pop_dispense_state_cmp2();
      if ((unaff_C & 1) == 0) {
        DAT_DATA_02bf = 0;
      }
      bVar2 = ui_set_ui_blink_phase_4ef4();
      if ((unaff_C & 1) != 0) {
        return bVar2;
      }
      if ((DAT_DATA_02cc & 1) == 0) {
        ser_chain_ui_to_lcd_draw_gly_fn4ea0_5096();
        ui_to_eeprom_read_raw_4dd4(0x3e);
        puVar1 = (undefined1 *)in_FSR1;
        goto LAB_CODE_004580;
      }
      if ((DAT_DATA_02cc & 3) < 2) goto LAB_CODE_00456a;
    }
    else {
      if ((ui_screen ^ 7) != 0) {
        return ui_screen ^ 7;
      }
      if (ui_menu_active != 0) {
        return ui_menu_active;
      }
      ui_to_gfx_anim_icon_a_4e54(0);
      gfx_anim_icon_a();
      puVar1 = (undefined1 *)((short)in_FSR1 + -1);
      *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
      bVar5 = 4 < DAT_DATA_00bf;
      cVar3 = '\x04' - DAT_DATA_00bf;
      if (bVar5) {
        DAT_DATA_00bf = 0;
      }
      bVar2 = ui_set_ui_blink_phase_4ef4(cVar3);
      if (!bVar5) {
        return bVar2;
      }
      in_FSR1 = (BADSPACEBASE *)puVar1;
      if ((ui_blink_phase & 1) == 0) {
        ui_stack_adjust_4eca();
        goto LAB_CODE_004584;
      }
    }
LAB_CODE_004562:
    puVar1 = (undefined1 *)((short)in_FSR1 + 1);
    *(undefined1 *)in_FSR1 = 6;
    uVar4 = 0x16;
  }
  ui_to_ser_to_text_draw_word_4d7a(uVar4);
  bVar2 = ser_push_args_01_txt_to_text_draw_char_5052();
LAB_CODE_0045ce:
  *puVar1 = *puVar1;
  return bVar2;
}

