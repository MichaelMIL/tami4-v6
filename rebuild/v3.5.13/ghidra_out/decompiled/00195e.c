// address 0x00195e

/* WARNING: Removing unreachable block (CODE,0x001974) */
/* Draw clock text "%02b:%02b %s" [v3.47 match reverse 0.88] */

void ui_draw_clock_text(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 uVar2;
  bool bVar3;
  
  ui_c18_prologue_2166();
  if (menu_page == '\x02') {
    ui_get_menu_tmp_a_2aa2(0);
    ui_stack_adjust_2b26(0x80);
    *(undefined1 *)in_FSR1 = 0x2c;
    c18_tmp0 = ui_callw_txt_set_ui_hold_counter_2b10(0x6a);
    uVar2 = c18_tmp0;
  }
  else {
    bVar3 = menu_page != '\0';
    if (bVar3) {
      c18_tmp0 = 0x44;
    }
    else {
      c18_tmp0 = 0x47;
    }
    c18_tmp1 = 0x6a;
    *(undefined1 *)in_FSR1 = c18_tmp0;
    puVar1 = (undefined1 *)((short)in_FSR1 + 2);
    *(undefined1 *)((short)in_FSR1 + 1) = 0x6a;
    ui_get_menu_tmp_a_2aa2();
    if (bVar3) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0x80;
    }
    ui_stack_adjust_2b26(uVar2);
    *puVar1 = 0x1f;
    c18_tmp2 = ui_callw_txt_set_ui_hold_counter_2b10(0x6a);
    uVar2 = c18_tmp2;
  }
  ui_c18_epilogue_21d8(uVar2);
  return;
}

