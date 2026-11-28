// address 0x000a6a

/* Draw temperature in selected units [v3.47 match graph 0.92] */

void ui_draw_temp_units(void)

{
  BADSPACEBASE *in_FSR2;
  byte *pbVar1;
  BADSPACEBASE *in_FSR1;
  
  ui_c18_prologue_2166();
  text_row = *(byte *)((short)in_FSR2 + -3);
  text_x = *(byte *)((short)in_FSR2 + -3);
  if ((cfg_systemconfig3 & 4) != 0) {
    ui_draw_temp_units__0a64();
    return;
  }
  *(undefined1 *)in_FSR1 = 0xf;
  pbVar1 = (byte *)((short)in_FSR2 + 4);
  c18_tmp0 = *(byte *)in_FSR2 + *(byte *)in_FSR1;
  c18_tmp1 = *(byte *)((short)in_FSR2 + 2) + CARRY1(*(byte *)in_FSR2,*(byte *)in_FSR1);
  ui_to___divs16_28c8(0x1e);
  *(undefined1 *)in_FSR1 = math_aarg_lo;
  *(undefined1 *)((short)in_FSR1 + 1) = math_aarg_hi;
  *(byte *)((short)in_FSR1 + 2) = pbVar1[-5];
  *(undefined1 *)((short)in_FSR1 + 3) = 0;
  ui_callw_txt_set_ui_hold_counter_25b4(0x61);
  ui_c18_epilogue_21d8();
  return;
}

