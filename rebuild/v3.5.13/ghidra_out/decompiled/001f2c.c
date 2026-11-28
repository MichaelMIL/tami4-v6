// address 0x001f2c

/* WARNING: Removing unreachable block (CODE,0x001f9a) */
/* WARNING: Removing unreachable block (CODE,0x001faa) */
/* WARNING: Removing unreachable block (CODE,0x001fa6) */
/* WARNING: Removing unreachable block (CODE,0x001fac) */
/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* part of screen_cold_temp_bar (@1e3e); Cold water temperature setting with bar graph */

void screen_cold_temp_bar__1e8e(byte param_1)

{
  byte bVar1;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  char cVar2;
  undefined1 uVar3;
  bool bVar4;
  
  bVar4 = param_1 <= *(byte *)((ushort)unaff_BSR * 0x100 + 0xf3);
  bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0xf4);
  cVar2 = bVar1 - ~bVar4;
  bVar4 = bVar1 != ~bVar4;
  while (!bVar4) {
    ui_set_menu_value_min_lo_2208(cVar2);
    cVar2 = '\a';
    if ((*(byte *)((ushort)unaff_BSR * 0x100 + 0xf4) & 0x80) == 0) {
      screen_cold_temp_bar__1e8e();
      return;
    }
    bVar4 = false;
  }
  *(char *)in_FSR1 = progress_bar_width + -1;
  ui_callw_fncfc6_238c(7);
  ui_callw_lcd_write_data_28be(0x1f);
  menu_value_min_lo = 0;
  menu_value_min_hi = 0;
  do {
    if ((menu_value_min_hi & 0x80) == 0) {
      screen_cold_temp_bar__1ebe(progress_bar_value);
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
      uVar3 = 0x20;
    }
    else {
LAB_CODE_001f8a:
      uVar3 = 0x3f;
    }
    ui_callw_lcd_write_data_28be(uVar3);
    bVar4 = 0xfe < menu_value_min_lo;
    menu_value_min_lo = menu_value_min_lo + 1;
    menu_value_min_hi = menu_value_min_hi + bVar4;
  } while( true );
}

