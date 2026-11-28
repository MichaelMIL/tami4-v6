// address 0x00ae36

/* part of clock_draw (@a312); Draw the clock (big digits or text style per SYSTEMCONFIG3 bit7)
   [v3.47 match graph 0.78] */

char clock_draw__a348(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  char cVar7;
  char cVar8;
  undefined1 uVar9;
  undefined1 in_PRODL;
  undefined1 in_PRODH;
  
  text_row = 2;
  puVar2 = &FramePointer10x0002;
  word_lookup_a();
  *puVar2 = *puVar2;
  puVar3 = puVar2 + -2;
  puVar2[-1] = puVar2[-1];
  mod_get_c18_tmp0_aa44();
  *puVar3 = in_PRODL;
  puVar3[1] = in_PRODH;
  puVar3[2] = 6;
  puVar3[3] = 0;
  puVar4 = puVar3 + 5;
  puVar3[4] = 0x7e;
  c18_tmp2 = txt_set_ui_hold_counter_98fc();
  puVar5 = (undefined1 *)CONCAT11((char)((ushort)puVar4 >> 8),(char)puVar4 + -5);
  bDATA00fc = 0;
  do {
    cVar8 = bDATA00fc - 2;
    if (1 < bDATA00fc) {
      return cVar8;
    }
    puVar6 = puVar5 + 1;
    *puVar5 = 0x20;
    mod_frag_a982(3);
    cVar7 = mod_get_clock_pm_a99c();
    if (cVar8 == '\0') {
LAB_CODE_00ae9c:
      mod_get_clock_hour_a9d4(cVar7);
      puVar5 = puVar6;
    }
    else {
      cVar7 = '\v' - bDATA008a;
      if (bDATA008a < 0xc) goto LAB_CODE_00ae9c;
      cVar8 = cDATA008c + -1;
      if (cVar8 == '\0') {
        cVar8 = bDATA008a - 0xc;
        cVar7 = '\0';
        if (cVar8 == '\0') goto LAB_CODE_00ae9c;
      }
      mod_to_mod_get_clock_hour_a91a(cVar8);
      puVar5 = puVar6;
    }
    mod_div_helper_a988();
    bVar1 = 0;
    bDATA00fd = 0;
    while( true ) {
      if (0xd < bDATA00fd) break;
      gfx_to_draw_glyph_14(DAT_DATA_00fe);
    }
    bDATA00fd = 0;
    while( true ) {
      if (0xd < bDATA00fd) break;
      gfx_to_draw_glyph_14(DAT_DATA_00ff);
    }
    bDATA00fd = 0;
    while( true ) {
      bVar1 = *(byte *)((ushort)bVar1 * 0x100 + 0xfd);
      if (5 < bVar1) break;
      bVar1 = 2;
      if (clock_colon_blink == '\0') {
        uVar9 = 0;
      }
      else {
        uVar9 = mod_to_mod_get_c18_tmp0_a92e(clock_colon_blink);
      }
      mod_callw_lcd_write_data_a9f6(uVar9);
    }
    mod_get_clock_minute_a9b2(bVar1 - 6);
    bDATA00fd = 0;
    while( true ) {
      if (0xd < bDATA00fd) break;
      gfx_to_draw_glyph_14(DAT_DATA_00fe);
    }
    bDATA00fd = 0;
    while( true ) {
      if (0xd < bDATA00fd) break;
      gfx_to_draw_glyph_14(DAT_DATA_00ff);
    }
    bDATA00fc = bDATA00fc + 1;
  } while( true );
}

