// address 0x00b476

/* Draw a 14-byte glyph column set */

void gfx_draw_glyph_14(void)

{
  byte unaff_BSR;
  byte bVar1;
  short sVar2;
  
  sVar2 = (ushort)*(byte *)((ushort)unaff_BSR * 0x100 + 0xfc) * 0xe;
  bVar1 = (byte)sVar2;
  c18_tmp0 = bVar1 + c18_tmp2;
  c18_tmp1 = (char)((ushort)sVar2 >> 8) + c18_tmp3 + CARRY1(bVar1,c18_tmp2);
  mod_get_TBLPTRL_a9e2();
  mod_callw_lcd_write_data_a9f6();
  return;
}

