// address 0x00be76

/* Graphics: animated icon B (frames of 0x94 bytes) */

void gfx_anim_icon_b(void)

{
  BADSPACEBASE *in_FSR2;
  byte *pbVar1;
  byte bVar2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char cVar5;
  undefined1 uVar6;
  byte bVar7;
  byte unaff_C;
  bool bVar8;
  
  mod_c18_prologue_ba28();
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  puVar3 = (undefined1 *)((short)in_FSR1 + 2);
  *(undefined1 *)((short)in_FSR1 + 1) = 0x25;
  cVar5 = mod_to_mod_to_lcd_draw_glyph_bbe4(0x2c);
  if ((unaff_C & 1) != 0) {
    bVar2 = 2;
    anim_pos = '\0';
    while( true ) {
      bVar7 = *(byte *)((ushort)bVar2 * 0x100 + 0x2b);
      cVar5 = bVar7 - 4;
      if (3 < bVar7) break;
      mod_set_anim_index_bb58(0x2c);
      while( true ) {
        if (0x24 < *(byte *)((ushort)bVar2 * 0x100 + 0x2c)) break;
        pbVar1 = (byte *)((short)in_FSR2 + 1);
        mod_get_c18_tmp2_bb10(*(undefined1 *)((short)in_FSR2 + -1));
        bVar8 = 0x71 < c18_tmp2;
        c18_tmp2 = c18_tmp2 + 0x8e;
        c18_tmp3 = c18_tmp3 + -0x72 + bVar8;
        uVar6 = mod_get_anim_index_ba3a(*(undefined1 *)((ushort)bVar2 * 0x100 + 0x2b));
        *pbVar1 = uVar6;
        bVar2 = 0xe;
        bVar7 = 3 - ((cfg_systemconfig5 & 0x60) >> 5);
        if (bVar7 == 0) {
          bVar2 = 2;
          if (anim_pos == '\0') {
            *pbVar1 = 0;
          }
          bVar7 = anim_pos - 1;
          if (bVar7 == 0) {
            bVar7 = *pbVar1 & 0xfc;
            *pbVar1 = bVar7;
          }
        }
        puVar4 = puVar3 + 1;
        *puVar3 = *pbVar1;
        mod_set_anim_index_bbee(bVar7);
        in_FSR2 = (BADSPACEBASE *)pbVar1;
        puVar3 = puVar4;
      }
      *(char *)((ushort)bVar2 * 0x100 + 0x2b) = *(char *)((ushort)bVar2 * 0x100 + 0x2b) + '\x01';
    }
  }
  *puVar3 = *puVar3;
  mod_c18_epilogue_ba78(cVar5);
  return;
}

