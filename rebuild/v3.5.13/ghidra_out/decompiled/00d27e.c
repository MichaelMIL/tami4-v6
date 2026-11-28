// address 0x00d27e

void FUN_CODE_00d27e(void)

{
  byte unaff_BSR;
  
  if (*(byte *)((ushort)unaff_BSR * 0x100 + 0x92) < *(byte *)((ushort)unaff_BSR * 0x100 + 0x90)) {
    lcd_text_maxwidth = lcd_text_width;
  }
  mod_c18_epilogue_cd24(*(undefined1 *)((ushort)unaff_BSR * 0x100 + 0x92));
  return;
}

