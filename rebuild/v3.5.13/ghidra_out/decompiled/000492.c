// address 0x000492

/* Draw energy-saving setting ("MODE IS OFF" / "SHUT OFF HEATER AFTER %d MIN") [v3.47 match graph
   0.83] */

void screen_energy_saving_draw(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 in_PRODL;
  byte unaff_Z;
  
  ui_get_menu_value_lo_2778();
  if ((unaff_Z & 1) != 0) {
    ui_to_ui_set_ui_wake_pending_2a20();
    *(undefined1 *)in_FSR1 = 0x22;
    *(undefined1 *)((short)in_FSR1 + 1) = 0;
    ui_stack_adjust_21f4(0x72);
    return;
  }
  ui_to_ui_set_ui_wake_pending_2a20();
  c18_tmp0 = menu_value_lo;
  c18_tmp1 = menu_value_hi;
  ui_get_c18_tmp1_2632(0x1e);
  *(undefined1 *)in_FSR1 = in_PRODL;
  *(undefined1 *)((short)in_FSR1 + 1) = c18_tmp1;
  *(undefined1 *)((short)in_FSR1 + 2) = 0x22;
  *(undefined1 *)((short)in_FSR1 + 3) = 0;
  ui_callw_txt_set_ui_hold_counter_25b4(0x73);
  return;
}

