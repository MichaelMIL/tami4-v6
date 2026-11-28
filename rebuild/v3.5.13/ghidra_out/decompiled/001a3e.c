// address 0x001a3e

/* Auto: calls menu_draw_item_line; 3 instr [v3.47 match graph 0.11] */

void ui_to_menu_draw_item_line_270e(void)

{
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  
  ui_c18_prologue_2166();
  ui_to_ui_set_ui_wake_pending_28aa(0xfd);
  puVar1 = (undefined1 *)((short)in_FSR2 + 1);
  if (menu_item == *(char *)((short)in_FSR2 + -2)) {
    uVar8 = 0x80;
  }
  else {
    uVar8 = 0;
  }
  ui_to_ui_get_c18_tmp0_22cc(uVar8);
  ui_frame_push_set_hold_counter();
  ui_to_ui_set_ui_wake_pending_28aa(0xfd);
  if (puVar1[-5] == '\0') {
    if (menu_item == puVar1[-1]) {
      uVar8 = 0x80;
    }
    else {
      uVar8 = 0;
    }
    ui_stack_adjust_2b26(uVar8);
    ui_callw_txt_set_ui_hold_counter(0x45);
    *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
    puVar4 = (undefined1 *)((short)in_FSR1 + -2);
    *(undefined1 *)((short)in_FSR1 + -1) = *(undefined1 *)((short)in_FSR1 + -1);
  }
  else {
    puVar5 = (undefined1 *)((short)in_FSR1 + 1);
    puVar2 = puVar1 + 2;
    *(undefined1 *)in_FSR1 = puVar1[-2];
    menu_tmp_a = ui_to_eeprom_read_raw_2b00();
    puVar6 = puVar5 + 1;
    puVar3 = puVar2 + 1;
    *puVar5 = puVar2[-4];
    menu_tmp_a_hi = ui_to_eeprom_read_raw_2b00();
    *puVar6 = 0xfa;
    puVar7 = puVar6 + 2;
    puVar6[1] = 1;
    clock_edit_compute_ampm();
    *puVar7 = *puVar7;
    puVar7[-1] = puVar7[-1];
    puVar4 = puVar7 + -1;
    puVar7[-2] = puVar3[-2];
    ui_draw_clock_text();
  }
  *puVar4 = *puVar4;
  ui_c18_epilogue_21d8();
  return;
}

