// address 0x00d138

/* WARNING: Removing unreachable block (CODE,0x00d156) */
/* Auto: reads lcd_text_width,TABLAT; 12 instr [v3.47 match graph 0.71] */

void mod_get_lcd_text_width_ca50(void)

{
  byte bVar1;
  byte bVar2;
  BADSPACEBASE *in_FSR2;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 uVar3;
  byte in_TABLAT;
  
  text_prologue_3();
  uVar3 = mod_frag_cda0();
  *(undefined1 *)in_FSR2 = uVar3;
  mod_get_c18_tmp0_cd7c();
  text_set_width_from_tmp();
  while (bVar2 = *(byte *)in_FSR2, bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x90),
        bVar1 < bVar2) {
    mod_get_c18_tmp0_cd58();
    mod_set_lcd_text_width_cdac(~in_TABLAT);
  }
  *(undefined1 *)in_FSR1 = 0xff;
  text_write_data_pop(bVar1 - bVar2);
  mod_c18_epilogue_cd24();
  return;
}

