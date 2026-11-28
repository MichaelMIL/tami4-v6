// address 0x001fde

/* part of screen_mix_temp_bar (@1f12); Mix water temperature setting with bar graph */

void screen_mix_temp_bar__1f40(byte param_1)

{
  byte bVar1;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  
  bVar3 = param_1 <= *(byte *)((ushort)unaff_BSR * 0x100 + 0xf3);
  bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0xf4);
  bVar4 = bVar1 != ~bVar3;
  cVar2 = bVar1 - ~bVar3;
  while( true ) {
    if (bVar4) {
      ui_stack_adjust_2aba(cVar2);
      ui_callw_lcd_write_data_28be(3);
      *(undefined1 *)in_FSR1 = progress_bar_value;
      ui_callw_mod_set_lcd_delay_counter_2a10(2);
      ui_callw_lcd_write_data_28be(3);
      ui_to_progress_bar_scale_28fe();
      return;
    }
    ui_set_menu_value_min_lo_2208();
    cVar2 = '\x05';
    if ((*(byte *)((ushort)unaff_BSR * 0x100 + 0xf4) & 0x80) == 0) break;
    bVar4 = false;
  }
  screen_mix_temp_bar__1f40();
  return;
}

