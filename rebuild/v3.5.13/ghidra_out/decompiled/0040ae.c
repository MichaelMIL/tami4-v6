// address 0x0040ae

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Home screen: clock, big digits, progress popup, temperature units */

void ui_refresh_home_screen(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR2;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  char *pcVar5;
  char cVar6;
  undefined1 uVar7;
  short sVar8;
  bool bVar9;
  byte in_FramePointer1_00000000;
  
  if (*(byte *)((ushort)unaff_BSR * 0x100 + 0xd2) < in_FramePointer1_00000000) {
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xb5) = 0;
  }
  else {
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xb5) = 1;
  }
  c18_tmp1 = '\0';
  if ((DAT_DATA_00d3 & 0x80) != 0) {
    c18_tmp1 = -1;
  }
  bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0xd8);
  bVar9 = DAT_DATA_00d3 <= bVar1;
  *(byte *)((ushort)unaff_BSR * 0x100 + 0xd8) = bVar1 - DAT_DATA_00d3;
  *(char *)((ushort)unaff_BSR * 0x100 + 0xd9) =
       (*(char *)((ushort)unaff_BSR * 0x100 + 0xd9) - c18_tmp1) - ~bVar9;
  DAT_DATA_00d9 = *(char *)((ushort)unaff_BSR * 0x100 + 0xd9) * 'd';
  sVar8 = (ushort)*(byte *)((ushort)unaff_BSR * 0x100 + 0xd8) * 100;
  DAT_DATA_00d8 = (byte)sVar8;
  *(char *)((ushort)unaff_BSR * 0x100 + 0xd9) =
       *(char *)((ushort)unaff_BSR * 0x100 + 0xd9) + (char)((ushort)sVar8 >> 8);
  math_barg_lo = *(char *)((ushort)unaff_BSR * 0x100 + 0xd2) -
                 *(char *)((ushort)unaff_BSR * 0x100 + 0xd3);
  c18_tmp1 = '\0';
  if ((math_barg_lo & 0x80) != 0) {
    c18_tmp1 = -1;
  }
  math_aarg_lo = DAT_DATA_00d8;
  math_aarg_hi = DAT_DATA_00d9;
  math_barg_hi = c18_tmp1;
  c18_tmp0 = math_barg_lo;
  __divs16();
  DAT_DATA_00d8 = math_aarg_lo;
  bVar9 = (char)math_aarg_hi < '\0';
  if (!bVar9) {
    bVar9 = ~(math_aarg_lo < 0x65) != 0 || math_aarg_hi < (byte)-~(math_aarg_lo < 0x65);
  }
  if ((bVar9) && ((math_aarg_hi & 0x80) == 0)) {
    bVar9 = false;
  }
  else {
    bVar9 = true;
  }
  if (bVar9) {
    DAT_DATA_00d8 = 100;
    DAT_DATA_00d9 = 0;
  }
  else {
    DAT_DATA_00d9 = math_aarg_hi;
  }
  cVar6 = heating_get_flag_bit0();
  if ((((cVar6 == '\0') && (bVar9 = false, ui_substate != '\0')) ||
      (((cfg_systemconfig5 & 1) == 0 && (bVar9 = heater_power_level == 3, heater_power_level < 3))))
     || (bVar9 = true, heater_power_level == 0)) {
    ui_return_screen = ui_screen;
    ui_screen = 0x1d;
    ser_set_ui_screen_5080();
    if (!bVar9) goto LAB_CODE_004238;
    mod_get_popup_index_e2d0();
    clock_draw();
    ui_to_txt_to_text_draw_char_4fb2();
    if ((cfg_systemconfig5 & 1) != 0) {
      ui_stack_adjust_4dde();
    }
    if (ui_substate == '\0') {
      *(undefined1 *)in_FSR1 = 7;
      uVar7 = 0x13;
    }
    else {
      *(undefined1 *)in_FSR1 = 7;
      uVar7 = 0x12;
    }
    puVar2 = (undefined1 *)((short)in_FSR1 + 2);
    *(undefined1 *)((short)in_FSR1 + 1) = uVar7;
    text_draw_word();
  }
  else {
    if (ui_menu_active != '\0') goto LAB_CODE_004238;
    if (ui_substate == '\0') {
      *(undefined1 *)in_FSR1 = 2;
      uVar7 = 0x15;
    }
    else {
      *(undefined1 *)in_FSR1 = 2;
      uVar7 = 0x14;
    }
    pbVar3 = (byte *)((short)in_FSR1 + 1);
    ui_to_ser_to_text_draw_word_4d7a(uVar7);
    if ((cfg_systemconfig5 & 1) != 0) {
      ui_to_txt_to_text_draw_char_4fb2();
    }
    ui_stack_adjust_4dde();
    *pbVar3 = DAT_DATA_00d8;
    pbVar4 = pbVar3 + 2;
    pbVar3[1] = DAT_DATA_00d9;
    ui_draw_progress_popup();
    *pbVar4 = *pbVar4;
    in_FSR1 = (BADSPACEBASE *)(pbVar4 + -2);
    pbVar4[-1] = pbVar4[-1];
    if ((cfg_systemconfig5 & 1) == 0) goto LAB_CODE_004238;
    pbVar4[-2] = 6;
    pbVar4[-1] = 0x20;
    pcVar5 = (char *)(pbVar4 + 1);
    *pbVar4 = *(char *)in_FSR2 + '\x01';
    ui_draw_big_clock();
    puVar2 = pcVar5 + -1;
    *pcVar5 = *pcVar5;
  }
  *puVar2 = *puVar2;
  in_FSR1 = (BADSPACEBASE *)(puVar2 + -2);
  puVar2[-1] = puVar2[-1];
LAB_CODE_004238:
  if (ui_menu_active == '\0') {
    ui_draw_status_icons(0);
  }
  else {
    screen_diagnostics();
  }
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  ui_c18_epilogue_4d6e();
  return;
}

