// address 0x004c8c

/* Auto: calls gfx_draw_frame_right,gfx_draw_frame_left; 14 instr */

void ui_to_gfx_draw_frame_right_4c6e(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  gfx_draw_frame_right();
  *(undefined1 *)in_FSR1 = 0x40;
  puVar1 = (undefined1 *)((short)in_FSR1 + 2);
  *(undefined1 *)((short)in_FSR1 + 1) = 0x1d;
  ui_to_gfx_bitmap_blit_4fa0(2);
  gfx_draw_frame_left();
  *puVar1 = 0x40;
  puVar1[1] = 0x18;
  ui_to_gfx_bitmap_blit_4fa0(2);
  return;
}

