// address 0x001b98

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Draw title bar text [v3.47 match graph+similar 0.96] */

void ui_draw_title(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  byte *pbVar1;
  byte *pbVar2;
  undefined1 uVar3;
  char cVar4;
  
  ui_c18_prologue_2166();
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  pbVar1 = (byte *)((short)in_FSR1 + 2);
  *(undefined1 *)((short)in_FSR1 + 1) = 9;
  ui_frame_push_args_25cc();
  uVar3 = txt_to_lcd_printf_9936();
  *pbVar1 = *pbVar1;
  pbVar1[-1] = pbVar1[-1];
  *(undefined1 *)in_FSR2 = uVar3;
  text_row = 0;
  pbVar1[-2] = *(byte *)in_FSR2 < 0x79 | 0x8e;
  pbVar1[-1] = 0;
  ui_frame_push_set_hold_counter();
  cVar4 = text_x - 3;
  if (2 < text_x) {
    text_x = text_x - 3;
    pbVar2 = pbVar1 + 1;
    *pbVar1 = 0x1b;
    ui_to_lcd_puts_rom_23f6(0x6a);
    pbVar1 = pbVar2 + 1;
    *pbVar2 = text_x;
    mod_to_mod_to_lcd_write_cmd_cfd8();
    *pbVar1 = *pbVar1;
    pbVar1[-1] = 0x16;
    cVar4 = ui_to_lcd_puts_rom_23f6(0x6a);
  }
  *pbVar1 = *pbVar1;
  ui_c18_epilogue_21d8(cVar4);
  return;
}

