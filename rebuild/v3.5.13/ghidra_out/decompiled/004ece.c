// address 0x004ece

/* Auto: writes ui_screen,ui_dispense_state,ui_hold_counter; 7 instr [v3.47 match graph 0.50] */

undefined1 ser_set_ui_screen_5080(void)

{
  byte unaff_BSR;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc0) = 3;
  return ui_menu_active;
}

