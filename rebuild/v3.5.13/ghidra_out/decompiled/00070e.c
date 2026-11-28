// address 0x00070e

/* Draw time "%02b:%02b AM/PM" for clock/wake-up editing [v3.47 match graph 0.65] */

void ui_draw_time(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  char cVar6;
  bool bVar7;
  
  ui_c18_prologue_2166();
  ui_set_text_row_2b08();
  if ((menu_value_lo == '\x02') && (menu_value_hi == '\0')) {
    uVar5 = 0xd;
  }
  else {
    uVar5 = 0;
  }
  puVar1 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = uVar5;
  cVar6 = mod_get_clock_edit_ampm_a774();
  if (cVar6 == '\0') {
    c18_tmp0 = 0x47;
  }
  else {
    cVar6 = mod_get_clock_edit_ampm_a774();
    if (cVar6 == '\x01') {
      c18_tmp0 = 0x44;
    }
    else if (*(char *)((short)in_FSR2 + -1) == '\0') {
      c18_tmp0 = 0x3e;
    }
    else {
      c18_tmp0 = 0x41;
    }
  }
  c18_tmp1 = 0x6a;
  *puVar1 = c18_tmp0;
  puVar1[1] = 0x6a;
  if ((menu_value_lo == '\x02') && (menu_value_hi == '\0')) {
    uVar5 = 0xd;
  }
  else {
    uVar5 = 0;
  }
  puVar1[2] = uVar5;
  if ((menu_value_lo == '\x01') && (menu_value_hi == '\0')) {
    uVar5 = 0xd;
  }
  else {
    uVar5 = 0;
  }
  puVar2 = puVar1 + 4;
  puVar1[3] = uVar5;
  uVar5 = mod_get_clock_edit_minute_a74a();
  *puVar2 = uVar5;
  if ((menu_value_lo == '\x01') && (menu_value_hi == '\0')) {
    uVar5 = 0xd;
  }
  else {
    uVar5 = 0;
  }
  puVar2[1] = uVar5;
  bVar7 = menu_value_hi != '\0' || menu_value_lo != '\0';
  if (bVar7) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0xd;
  }
  puVar3 = puVar2 + 3;
  puVar2[2] = uVar5;
  uVar5 = clock_edit_hour12();
  puVar4 = puVar3 + 1;
  *puVar3 = uVar5;
  ui_get_menu_value_lo_2778();
  if (bVar7) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0xd;
  }
  *puVar4 = uVar5;
  puVar4[1] = 4;
  puVar4[2] = 0;
  puVar4[3] = 0x4a;
  c18_tmp2 = ui_callw_txt_set_ui_hold_counter_2b10(0x6a);
  ui_c18_epilogue_21d8(c18_tmp2);
  return;
}

