// address 0x003ad6

/* WARNING: Removing unreachable block (CODE,0x003ba8) */
/* WARNING: Removing unreachable block (CODE,0x003c48) */
/* WARNING: Removing unreachable block (CODE,0x003c30) */
/* WARNING: Removing unreachable block (CODE,0x003c3a) */
/* WARNING: Removing unreachable block (CODE,0x003bbc) */
/* WARNING: Removing unreachable block (CODE,0x003bc6) */
/* WARNING: Removing unreachable block (CODE,0x003c1e) */
/* WARNING: Removing unreachable block (CODE,0x003bd4) */
/* Redraw current screen (called when refresh timer expires) [v3.47 match reverse 0.98] */

void ui_refresh_screen(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  
  ui_frag_4c90();
  puVar1 = (undefined1 *)((short)in_FSR1 + 1);
  puVar4 = (undefined1 *)((short)in_FSR1 + 1);
  puVar2 = (undefined1 *)((short)in_FSR1 + 1);
  puVar3 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  if (ui_screen != '\x1f') {
    if (ui_screen == '\x1e') {
      ui_refresh_screen__4228();
      return;
    }
    if (ui_screen == '\x14') {
      ui_refresh_screen__4212();
      return;
    }
    if (ui_screen == '\x1d') {
      ui_refresh_screen__420a();
      return;
    }
    if (ui_screen == '\x1c') {
      ui_refresh_screen__408a();
      return;
    }
    if (ui_screen == '\x1b') {
      ui_refresh_screen__4006();
      return;
    }
    if (ui_screen == '\x1a') {
      ui_refresh_screen__3f98();
      return;
    }
    if (ui_screen == '\x19') {
      ui_refresh_screen__3f8a();
      return;
    }
    if (ui_screen == '\x18') {
      ui_refresh_screen__3f6a();
      return;
    }
    puVar3 = (undefined1 *)((short)in_FSR1 + 1);
    if (ui_screen != '\x17') {
      if (ui_screen == '\x16') {
        ui_refresh_screen__3f40();
        return;
      }
      if (ui_screen == '\x15') {
        ui_refresh_screen__3f16();
        return;
      }
      if (ui_screen == '\x11') {
        ui_refresh_screen__3efe();
        return;
      }
      if (ui_screen == '\x10') {
        ui_refresh_screen__3ece();
        return;
      }
      if (ui_screen == '\x12') {
        ui_refresh_screen__3eac();
        return;
      }
      if (ui_screen == '\f') {
        ui_refresh_screen__3e90();
        return;
      }
      if (ui_screen == '\n') {
        ui_refresh_screen__3e72();
        return;
      }
      if (ui_screen == '\v') {
        ui_refresh_screen__3e52();
        return;
      }
      if (ui_screen == '\x0f') {
        ui_refresh_screen__3e1a();
        return;
      }
      if (ui_screen == '\x0e') {
        ui_refresh_screen__3df2();
        return;
      }
      if (ui_screen == '\x13') {
        ui_refresh_screen__3dd8();
        return;
      }
      if (ui_screen == '\r') {
        ui_refresh_screen__3dac();
        return;
      }
      if (ui_screen == '\t') {
        ui_refresh_screen__3d80();
        return;
      }
      if (ui_screen == '\b') {
        ui_refresh_screen__3d6c();
        return;
      }
      if (ui_screen == '\a') {
        ui_refresh_screen__3d4e();
        return;
      }
      if (ui_screen == '\x06') {
        ui_refresh_screen__3d3a();
        return;
      }
      if (ui_screen == '\x01') {
        ui_refresh_screen__3d1e();
        return;
      }
      if (ui_screen == '\x03') {
        ui_refresh_screen__3cf8();
        return;
      }
      if (ui_screen == '\x05') {
        ui_refresh_screen__3cec();
        return;
      }
      if (ui_screen == '\x04') {
        ui_refresh_screen__3cc4();
        return;
      }
      if (ui_screen == '\x02') {
        ui_set_r1b3_get_menu_active(3);
        lcd_clear();
        if ((cfg_systemconfig4 & 0x40) == 0) {
          ui_refresh_screen__3c88();
          return;
        }
        ui_to_child_protect_is_active_4d80();
        ui_get_cfg_systemconfig2_4e8c(0);
        ser_param_tpowerdelay_5040();
        ui_to_ui_draw_label_value_4e4c(0);
        ui_to_gfx_draw_frame_right_4c6e();
        ui_stack_adjust_4dde();
        puVar2 = puVar1 + 1;
        *puVar1 = 6;
        uVar5 = ui_to_ser_to_text_draw_word_4d7a(9);
      }
      else {
        if (ui_screen != '\0') goto LAB_CODE_004248;
        ui_wake_pending = 0;
        ui_set_r1b3_get_menu_active(1);
        if (ui_message_timer == '\0') {
          if ((cfg_systemconfig4 & 0x40) == 0) {
            ui_refresh_screen__3c12();
            return;
          }
          ui_to_child_protect_is_active_4d80(0);
          ui_get_cfg_systemconfig2_4e8c(0);
          ser_param_tpowerdelay_5040();
          ui_to_ui_draw_label_value_4e4c(0);
        }
        ui_to_gfx_draw_frame_right_4c6e();
        ui_to_txt_to_text_draw_char_4fb2();
        ui_stack_adjust_4dde();
        uVar5 = 0;
        if (ui_message_timer != '\0') {
          ui_word_tue_3ada();
          puVar3 = puVar2;
          goto LAB_CODE_004238;
        }
      }
      clock_draw(uVar5);
      puVar3 = puVar2;
    }
  }
LAB_CODE_004238:
  if (ui_menu_active == '\0') {
    ui_draw_status_icons(0);
    puVar4 = puVar3;
  }
  else {
    screen_diagnostics();
    puVar4 = puVar3;
  }
LAB_CODE_004248:
  *puVar4 = *puVar4;
  ui_c18_epilogue_4d6e();
  return;
}

