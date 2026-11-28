// address 0x00b320

/* Draw clock in small text style [v3.47 match graph+similar 0.79] */

void clock_draw_text_style(void)

{
  byte bVar1;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  char cVar6;
  
  mod_c18_prologue_a8c8();
  puVar2 = (undefined1 *)CONCAT11((char)((ushort)in_FSR1 >> 8),(char)in_FSR1 + '\x02');
  pcVar3 = puVar2 + 1;
  *puVar2 = 7;
  text_draw_char();
  pcVar4 = pcVar3 + -1;
  cVar6 = *pcVar3;
  *pcVar3 = cVar6;
  cVar5 = mod_get_clock_pm_a99c();
  if (cVar6 != '\0') {
    bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x8a);
    cVar5 = '\v' - bVar1;
    if (0xb < bVar1) {
      cVar6 = *(char *)((ushort)unaff_BSR * 0x100 + 0x8c) + -1;
      if (cVar6 == '\0') {
        cVar6 = *(char *)((ushort)unaff_BSR * 0x100 + 0x8a) + -0xc;
        cVar5 = '\0';
        if (cVar6 == '\0') goto LAB_CODE_00b344;
      }
      mod_to_mod_get_clock_hour_a91a(cVar6);
      goto LAB_CODE_00b34a;
    }
  }
LAB_CODE_00b344:
  mod_get_clock_hour_a9d4(cVar5);
LAB_CODE_00b34a:
  mod_div_helper_a988();
  clock_text_style_frag(0x32);
  mod_to_fmt_byte_a8ea(0x38);
  mod_stack_adjust_a974();
  mod_callw_mod_set_lcd_delay_counter_a940(0x6c);
  mod_get_clock_minute_a9b2();
  clock_text_style_frag(0x41);
  mod_to_fmt_byte_a8ea(0x47);
  if ((byte)pcVar4 < 2) {
    *(undefined1 *)((ushort)pcVar4 & 0xff00) = *(undefined1 *)((ushort)pcVar4 & 0xff00);
  }
  mod_c18_epilogue_a902((byte)pcVar4 - 2);
  return;
}

