// address 0x002308

/* Install up/down callbacks for time editing [v3.47 match graph 0.90] */

void screen_time_edit_setup(void)

{
  byte unaff_BSR;
  
  ui_to_ui_draw_time_b();
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc9) = 0xa2;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xca) = 8;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xcb) = 0x94;
  ui_to_menu_set_cbs_down_hi(8);
  return;
}

