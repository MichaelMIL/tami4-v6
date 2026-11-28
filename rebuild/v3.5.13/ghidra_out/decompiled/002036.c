// address 0x002036

/* part of screen_qty_bar (@1f6a); Water quantity setting with bar graph */

void screen_qty_bar__1f98(byte param_1)

{
  byte bVar1;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 *puVar5;
  char *pcVar6;
  char *pcVar7;
  char cVar8;
  bool bVar9;
  bool bVar10;
  
  bVar9 = param_1 <= *(byte *)((ushort)unaff_BSR * 0x100 + 0xf3);
  bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0xf4);
  bVar10 = bVar1 != ~bVar9;
  cVar8 = bVar1 - ~bVar9;
  while( true ) {
    if (bVar10) {
      pcVar2 = (char *)((short)in_FSR1 + 1);
      *(char *)in_FSR1 = progress_bar_width + -6;
      ui_callw_fncfc6_238c(3);
      pcVar3 = pcVar2 + 1;
      *pcVar2 = 0xf3;
      ui_to_lcd_puts_rom_23f6(0x69);
      pcVar4 = pcVar3 + 1;
      *pcVar3 = progress_bar_width + -6;
      ui_callw_fncfc6_238c(4);
      puVar5 = pcVar4 + 1;
      *pcVar4 = 0xec;
      ui_to_lcd_puts_rom_23f6(0x69);
      ui_stack_adjust_2aba();
      pcVar6 = puVar5 + 1;
      *puVar5 = 0xe8;
      ui_to_lcd_puts_rom_23f6(0x69);
      pcVar7 = pcVar6 + 1;
      *pcVar6 = progress_bar_value + -2;
      ui_callw_mod_set_lcd_delay_counter_2a10(5);
      *pcVar7 = 0xe4;
      ui_to_lcd_puts_rom_23f6(0x69);
      ui_to_progress_bar_scale_28fe();
      return;
    }
    ui_set_menu_value_min_lo_2208(cVar8);
    cVar8 = '\x05';
    if ((*(byte *)((ushort)unaff_BSR * 0x100 + 0xf4) & 0x80) == 0) break;
    bVar10 = false;
  }
  screen_qty_bar__1f98();
  return;
}

