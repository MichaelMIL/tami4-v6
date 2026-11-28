// address 0x00179e

/* Auto: Push constant arguments [36, 23, 1] then call ui_to_screen_fill_cold_tank; 7 instr [v3.47
   match graph 0.55] */

void ui_push_args_24_17_01_ui_to_screen_fill_cold_tank_1714(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar1 = &FramePointer10x0003;
  screen_fill_cold_tank();
  *puVar1 = *puVar1;
  puVar1[-1] = puVar1[-1];
  puVar1[-2] = puVar1[-2];
  puVar2 = puVar1 + -2;
  puVar1[-3] = 1;
  cfg_set_systemconfig7_bit0();
  *puVar2 = *puVar2;
  return;
}

