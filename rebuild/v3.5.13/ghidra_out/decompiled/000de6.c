// address 0x000de6

/* Menu/screen handler (callback analysis) [v3.47 match graph 0.96] */

byte menu_replacement_on_up_b(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 uVar2;
  byte bVar3;
  bool bVar4;
  
  ui_callw_fn0450_2b5e(0x1e);
  text_row = 2;
  *(undefined1 *)in_FSR1 = 6;
  puVar1 = (undefined1 *)((short)in_FSR1 + 2);
  *(undefined1 *)((short)in_FSR1 + 1) = 0;
  ui_stack_adjust_21f4(0x74);
  ui_set_ui_wake_pending_244a(4);
  if (menu_edit_mode == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x80;
  }
  ui_to_ui_get_c18_tmp0_22cc(uVar2);
  ui_stack_adjust_21f4(0x4d);
  text_row = 4;
  ui_get_TBLPTRH_2606(0xff);
  if ((c18_tmp5 & 0x80) != 0) {
    c18_tmp6 = -1;
    c18_tmp7 = 0xff;
  }
  c18_tmp0 = c18_tmp4 - stat_GFI;
  bVar3 = ~(stat_GFI <= c18_tmp4);
  c18_tmp1 = (c18_tmp5 - DAT_DATA_0189) - ~(stat_GFI <= c18_tmp4);
  c18_tmp2 = (c18_tmp6 - DAT_DATA_018a) - ~(c18_tmp5 < bVar3 || DAT_DATA_0189 < c18_tmp5 - bVar3);
  bVar4 = DAT_DATA_018b == '\0';
  ui_get_menu_edit_mode_2652(DAT_DATA_018b);
  if (bVar4) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x80;
  }
  ui_to_txt_set_ui_hold_counter_2594(uVar2);
  if ((cfg_systemconfig & 8) != 0) {
    ui_set_ui_wake_pending_244a(5);
    if (menu_edit_mode == '\0') {
      uVar2 = 0x80;
    }
    else {
      uVar2 = 0;
    }
    ui_to_ui_get_c18_tmp0_22cc(uVar2);
    ui_stack_adjust_21f4(0x4e);
    text_row = 5;
    ui_get_TBLPTRH_2606(0xff);
    if ((c18_tmp5 & 0x80) != 0) {
      c18_tmp6 = -1;
      c18_tmp7 = 0xff;
    }
    c18_tmp0 = c18_tmp4 - stat_GUV;
    bVar3 = ~(stat_GUV <= c18_tmp4);
    c18_tmp1 = (c18_tmp5 - DAT_DATA_0185) - ~(stat_GUV <= c18_tmp4);
    c18_tmp2 = (c18_tmp6 - DAT_DATA_0186) - ~(c18_tmp5 < bVar3 || DAT_DATA_0185 < c18_tmp5 - bVar3);
    bVar4 = DAT_DATA_0187 == '\0';
    ui_get_menu_edit_mode_2652(DAT_DATA_0187);
    if (bVar4) {
      uVar2 = 0x80;
    }
    else {
      uVar2 = 0;
    }
    ui_to_txt_set_ui_hold_counter_2594(uVar2);
  }
  if (((menu_edit_mode != '\0') && ((cfg_systemconfig4 & 4) == 0)) ||
     ((bVar3 = 0, menu_edit_mode != '\0' && (bVar3 = cfg_systemconfig4 & 0x20, bVar3 == 0)))) {
    text_row = 6;
    *puVar1 = 6;
    puVar1[1] = 0;
    bVar3 = ui_stack_adjust_21f4(0x67);
  }
  return bVar3;
}

