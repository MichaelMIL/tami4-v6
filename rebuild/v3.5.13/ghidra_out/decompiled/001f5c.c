// address 0x001f5c

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* part of screen_cold_temp_bar (@1e3e); Cold water temperature setting with bar graph */

void screen_cold_temp_bar__1ebe(byte param_1)

{
  BADSPACEBASE *in_FSR2;
  byte unaff_BSR;
  undefined1 uVar1;
  bool bVar2;
  
  bVar2 = *(byte *)((ushort)unaff_BSR * 0x100 + 0xf4) !=
          ~(param_1 <= *(byte *)((ushort)unaff_BSR * 0x100 + 0xf3));
  do {
    if (bVar2) {
      ui_callw_lcd_write_data_28be(0x1f);
      if (*(char *)((short)in_FSR2 + -1) == '\0') {
        ui_get_menu_value_lo_21ca(0);
      }
      else {
        ui_get_menu_value_step_lo_2378();
      }
      progress_bar_scale();
      ui_c18_epilogue_21d8();
      return;
    }
    c18_tmp2 = 3;
    math_barg_hi = 3;
    math_aarg_hi = progress_bar_value;
    mod_shift_multibyte_fc24();
    c18_tmp0 = math_aarg_hi;
    c18_tmp1 = 0;
    if (math_aarg_hi == menu_value_min_lo) {
      if (menu_value_min_hi != 0) goto LAB_CODE_001f8a;
      uVar1 = 0x20;
    }
    else {
LAB_CODE_001f8a:
      uVar1 = 0x3f;
    }
    ui_callw_lcd_write_data_28be(uVar1);
    bVar2 = 0xfe < menu_value_min_lo;
    menu_value_min_lo = menu_value_min_lo + 1;
    menu_value_min_hi = menu_value_min_hi + bVar2;
    if ((menu_value_min_hi & 0x80) == 0) {
      screen_cold_temp_bar__1ebe(progress_bar_value);
      return;
    }
    bVar2 = false;
  } while( true );
}

