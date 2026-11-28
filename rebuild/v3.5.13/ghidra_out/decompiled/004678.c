// address 0x004678

/* WARNING: Removing unreachable block (CODE,0x0046bc) */
/* part of ui_second_tick (@4550); Per second: UI timeouts and screen updates [v3.47 match reverse
   0.92] */

void ui_second_tick__4798(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  char cVar3;
  bool bVar4;
  
  if (ui_menu_active == '\0') {
    ui_to_gfx_anim_icon_a_4e54(0);
    gfx_anim_icon_b();
    puVar1 = (undefined1 *)((short)in_FSR1 + -1);
    *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
    bVar4 = 4 < DAT_DATA_00bf;
    cVar3 = '\x04' - DAT_DATA_00bf;
    if (bVar4) {
      DAT_DATA_00bf = 0;
    }
    ui_set_ui_blink_phase_4ef4(cVar3);
    if (bVar4) {
      if ((ui_blink_phase & 1) == 0) {
        ui_to_txt_to_text_draw_char_4fb2();
        ui_test_value_4f9a();
        *puVar1 = 7;
        puVar2 = puVar1 + 1;
        ser_to_text_draw_word_5048(0xe);
      }
      else {
        puVar2 = puVar1 + 1;
        *puVar1 = 6;
        ui_to_ser_to_text_draw_word_4d7a(0x16);
        ser_push_args_01_txt_to_text_draw_char_5052();
      }
      *puVar2 = *puVar2;
      return;
    }
  }
  return;
}

