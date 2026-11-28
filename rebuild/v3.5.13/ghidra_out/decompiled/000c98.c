// address 0x000c98

/* Auto: Push constant arguments [1, 70, 3] then call ui_to_ui_draw_temp_value; 13 instr [v3.47
   match graph+similar 0.67] */

undefined1 ui_push_args_01_46_03_ui_to_ui_draw_temp_value_0cae(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  ui_get_menu_value_lo_2ace();
  *puVar1 = 0x46;
  puVar1[1] = 3;
  ui_to_ui_draw_temp_value_2356();
  return 5;
}

