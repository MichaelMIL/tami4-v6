// address 0x000ab6

/* part of ui_draw_temp_units (@0a0e); Draw temperature in selected units [v3.47 match graph+similar
   0.77] */

void ui_draw_temp_units__0a64(void)

{
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  
  puVar2 = &FramePointer10x0001;
  puVar1 = &FramePointer20x0001;
  ui_frame_push_args_25cc();
  *puVar2 = puVar1[-5];
  puVar2[1] = 0;
  ui_callw_txt_set_ui_hold_counter(0x60);
  ui_compare_multibyte_2b1e();
  ui_c18_epilogue_21d8();
  return;
}

