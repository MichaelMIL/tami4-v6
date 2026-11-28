// address 0x001ac6

/* Draw wake-up 1/2 times (WKUPHOUR/WKUPMINUTE) [v3.47 match reverse 0.87] */

void ui_draw_wakeup_times(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  char cVar2;
  undefined1 uVar3;
  
  cVar2 = ui_frag_2b16();
  if (*(char *)((short)in_FSR2 + (short)cVar2 + 1) == '\0') {
    *(bool *)in_FSR1 = (cfg_systemconfig3 & 0x10) != 0;
    *(undefined1 *)((short)in_FSR1 + 1) = 0x37;
    puVar1 = (undefined1 *)((short)in_FSR1 + 3);
    *(undefined1 *)((short)in_FSR1 + 2) = 0x36;
    ui_frame_push_args_25cc();
    uVar3 = 0x36;
  }
  else {
    *(bool *)in_FSR1 = (cfg_systemconfig3 & 0x20) != 0;
    *(undefined1 *)((short)in_FSR1 + 1) = 0x39;
    puVar1 = (undefined1 *)((short)in_FSR1 + 3);
    *(undefined1 *)((short)in_FSR1 + 2) = 0x38;
    ui_frame_push_args_25cc();
    uVar3 = 0x37;
  }
  *puVar1 = uVar3;
  ui_to_menu_draw_item_line_270e();
  ui_compare_multibyte_2b1e();
  ui_c18_epilogue_21d8();
  return;
}

