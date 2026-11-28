// address 0x00d9d6

/* Draw one font glyph column set */

void lcd_draw_glyph(void)

{
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  BADSPACEBASE *in_FSR1;
  char *pcVar4;
  byte bVar5;
  char cVar6;
  
  bVar5 = mod_frame_access_d16c();
  cVar6 = '\a' - bVar5;
  if (bVar5 < 8) {
    cVar6 = '\x7f' - *(byte *)((short)in_FSR2 + -3);
    if (*(byte *)((short)in_FSR2 + -3) < 0x80) {
      *(undefined1 *)in_FSR1 = *(undefined1 *)((short)in_FSR2 + -1);
      puVar1 = (undefined1 *)((short)in_FSR2 + 3);
      cVar6 = *(char *)((short)in_FSR2 + 1);
      *(char *)((short)in_FSR1 + 1) = *(char *)((short)in_FSR1 + 1);
      if (8 < (byte)(*(char *)in_FSR1 + cVar6)) {
        *(undefined1 *)in_FSR1 = *(undefined1 *)((short)in_FSR2 + 2);
        *(char *)((short)in_FSR1 + 1) = *(char *)((short)in_FSR1 + 1);
        *(char *)in_FSR1 = '\t' - *(char *)in_FSR1;
        puVar1 = (undefined1 *)((short)in_FSR2 + 5);
        *(undefined1 *)((short)in_FSR2 + 2) = *(undefined1 *)in_FSR1;
      }
      *(undefined1 *)in_FSR1 = puVar1[-4];
      puVar3 = puVar1 + 2;
      cVar6 = puVar1[-2];
      *(char *)((short)in_FSR1 + 1) = *(char *)((short)in_FSR1 + 1);
      if (0x7f < (byte)(*(char *)in_FSR1 + cVar6)) {
        *(undefined1 *)in_FSR1 = puVar1[-1];
        *(char *)((short)in_FSR1 + 1) = *(char *)((short)in_FSR1 + 1);
        *(char *)in_FSR1 = -0x7f - *(char *)in_FSR1;
        puVar3 = puVar1 + 4;
        puVar1[-1] = *(undefined1 *)in_FSR1;
      }
      lcd_page_counter = 0;
      while( true ) {
        cVar6 = lcd_page_counter - puVar3[-2];
        if ((byte)puVar3[-2] <= lcd_page_counter) break;
        pcVar4 = (char *)((short)in_FSR1 + 1);
        *(undefined1 *)in_FSR1 = puVar3[-2];
        puVar2 = puVar3 + 3;
        in_FSR1 = (BADSPACEBASE *)((short)in_FSR1 + 2);
        *pcVar4 = lcd_page_counter + puVar3[1];
        mod_stack_adjust_d154();
        puVar3 = puVar2 + 1;
        mod_set_lcd_page_counter_d144(puVar2[-4] + '\x01');
      }
    }
  }
  mod_c18_epilogue_d130(cVar6);
  return;
}

