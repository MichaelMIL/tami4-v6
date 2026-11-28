// address 0x004dda

/* Auto: writes ui_dispense_state; reads ui_dispense_state; calls gfx_anim_icon_a; 8 instr [v3.47
   match graph+similar 0.62] */

char ui_to_gfx_anim_icon_a_4e54(void)

{
  char cVar1;
  
  cVar1 = DAT_DATA_00bf;
  DAT_DATA_00bf = DAT_DATA_00bf + '\x01';
  return cVar1;
}

