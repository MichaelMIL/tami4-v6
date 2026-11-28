// address 0x00406c

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* part of ui_refresh_screen (@3b12); Redraw current screen (called when refresh timer expires)
   [v3.47 match graph 0.59] */

void ui_refresh_screen__408a(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  char *pcVar4;
  byte bVar5;
  char cVar6;
  undefined1 uVar7;
  short sVar8;
  byte unaff_C;
  bool bVar9;
  
  DAT_DATA_00d8 = heating_to_hot_temp_read_top();
  *(byte *)in_FSR2 = DAT_DATA_00d8;
  DAT_DATA_00d9 = 0;
  c18_tmp0 = ui_param_tboil_4de4();
  c18_tmp1 = 0;
  if ((c18_tmp0 & 0x80) != 0) {
    c18_tmp1 = 0xff;
  }
  if (((DAT_DATA_00d9 ^ c18_tmp1) & 0x80) == 0) {
    ui_refresh_screen_boil_check();
    return;
  }
  if ((char)c18_tmp1 < '\0') {
    bVar5 = ui_param_tboil_4de4(c18_tmp1 << 1 | unaff_C & 1);
    *(byte *)in_FSR1 = bVar5;
    if (((bVar5 ^ bDATA00d2) & 0x80) == 0) {
      ui_refresh_home_screen();
      return;
    }
    if (-1 < *(char *)in_FSR1) goto LAB_CODE_0040b4;
    ui_substate = '\x01';
  }
  else {
LAB_CODE_0040b4:
    ui_substate = '\0';
  }
  c18_tmp1 = 0;
  if ((DAT_DATA_00d3 & 0x80) != 0) {
    c18_tmp1 = 0xff;
  }
  sVar8 = (ushort)(DAT_DATA_00d8 - DAT_DATA_00d3) * 100;
  math_aarg_lo = (byte)sVar8;
  math_aarg_hi = ((DAT_DATA_00d9 - c18_tmp1) - ~(DAT_DATA_00d3 <= DAT_DATA_00d8)) * 'd' +
                 (char)((ushort)sVar8 >> 8);
  math_barg_lo = bDATA00d2 - DAT_DATA_00d3;
  c18_tmp1 = 0;
  if ((math_barg_lo & 0x80) != 0) {
    c18_tmp1 = 0xff;
  }
  math_barg_hi = c18_tmp1;
  c18_tmp0 = math_barg_lo;
  DAT_DATA_00d8 = math_aarg_lo;
  DAT_DATA_00d9 = math_aarg_hi;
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
    puVar1 = (undefined1 *)((short)in_FSR1 + 2);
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
    pbVar2 = (byte *)((short)in_FSR1 + 1);
    ui_to_ser_to_text_draw_word_4d7a(uVar7);
    if ((cfg_systemconfig5 & 1) != 0) {
      ui_to_txt_to_text_draw_char_4fb2();
    }
    ui_stack_adjust_4dde();
    *pbVar2 = DAT_DATA_00d8;
    pbVar3 = pbVar2 + 2;
    pbVar2[1] = DAT_DATA_00d9;
    ui_draw_progress_popup();
    *pbVar3 = *pbVar3;
    in_FSR1 = (BADSPACEBASE *)(pbVar3 + -2);
    pbVar3[-1] = pbVar3[-1];
    if ((cfg_systemconfig5 & 1) == 0) goto LAB_CODE_004238;
    pbVar3[-2] = 6;
    pbVar3[-1] = 0x20;
    pcVar4 = (char *)(pbVar3 + 1);
    *pbVar3 = *(char *)in_FSR2 + '\x01';
    ui_draw_big_clock();
    puVar1 = pcVar4 + -1;
    *pcVar4 = *pcVar4;
  }
  *puVar1 = *puVar1;
  in_FSR1 = (BADSPACEBASE *)(puVar1 + -2);
  puVar1[-1] = puVar1[-1];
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

