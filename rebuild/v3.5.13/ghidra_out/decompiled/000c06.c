// address 0x000c06

/* part of screen_param_checksum (@0b9c); Compute and show "PARAMETERS CS" (sum of 75 EEPROM
   parameters) [v3.47 match graph+similar 0.72] */

void screen_param_checksum__0c06(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0003;
  ui_callw_txt_set_ui_hold_counter_2b10(0x6a);
  ui_compare_multibyte_2b1e();
  menu_cb_enter = 0xa4;
  menu_cb_enter_hi = 0x1c;
  menu_cb_up = 0xa4;
  menu_cb_up_hi = 0x1c;
  menu_cb_down = 0xa4;
  menu_set_cbs_down_hi(0x1c);
  if ((byte)puVar1 < 2) {
    *(undefined1 *)((ushort)puVar1 & 0xff00) = *(undefined1 *)((ushort)puVar1 & 0xff00);
  }
  ui_c18_epilogue_21d8((byte)puVar1 - 2);
  return;
}

