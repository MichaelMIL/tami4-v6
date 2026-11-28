// address 0x000af4

/* part of menu_cold_water_temp (@0a90); Menu/screen handler (callback analysis) [v3.47 match graph
   0.65] */

void menu_cold_water_temp__0aae(byte param_1)

{
  byte bVar1;
  byte bVar2;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char cVar5;
  bool bVar6;
  
  bVar6 = param_1 <= *(byte *)((ushort)unaff_BSR * 0x100 + 0xf7);
  bVar2 = *(byte *)((ushort)unaff_BSR * 0x100 + 0xf8);
  bVar1 = ~bVar6;
  cVar5 = bVar2 - ~bVar6;
  if (bVar1 <= bVar2 && bVar2 == bVar1) {
    cVar5 = '\x05';
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xf7) = 5;
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xf8) = 0;
  }
  puVar3 = &FramePointer10x0001;
  ui_push_menu_value_step(cVar5);
  ui_draw_temp_value_2();
  ui_push_menu_value_max();
  ui_draw_temp_value_6();
  ui_callw_ui_to_eeprom_read_raw_228c(3);
  DAT_DATA_01be = 1;
  puVar4 = puVar3 + 1;
  *puVar3 = 1;
  screen_cold_temp_bar();
  *puVar4 = *puVar4;
  DAT_DATA_01be = 0;
  menu_cb_enter = 0x46;
  menu_cb_enter_hi = 0xb;
  menu_cb_up = 0x50;
  menu_cb_up_hi = 0x1e;
  menu_cb_down = 0x10;
  ui_to_menu_set_cbs_down_hi(0x1e);
  return;
}

