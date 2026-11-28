// address 0x002276

/* Shared editor of INSTALLATION / SERVICE boiling temperature (word 0x15) */

void menu_boiling_temp_editor(undefined1 param_1)

{
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xf7) = param_1;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xf8) = 0;
  ui_callw_ui_to_eeprom_read_raw_228c(0x15);
  puVar1 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = 0;
  ui_push_menu_value_max();
  puVar2 = puVar1 + 1;
  *puVar1 = 0x4b;
  ui_draw_temp_value_cmp(1);
  ui_push_args_01_46_03_ui_to_ui_draw_temp_value_0cae();
  puVar3 = puVar2 + 1;
  *puVar2 = 0;
  ui_push_menu_value_step();
  puVar4 = puVar3 + 1;
  *puVar3 = 0x4b;
  ui_draw_temp_value_cmp(7);
  puVar5 = puVar4 + 1;
  *puVar4 = 0;
  screen_cold_temp_bar();
  *puVar5 = *puVar5;
  menu_cb_enter = 0x7e;
  menu_cb_enter_hi = 0xc;
  menu_cb_up = 0x88;
  menu_cb_up_hi = 0xc;
  menu_cb_down = 0x90;
  ui_to_menu_set_cbs_down_hi(0xc);
  return;
}

