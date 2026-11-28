// address 0x00b3a8

/* fmt_byte then text width */

void fmt_byte_text_width(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  fmt_byte();
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  *(undefined1 *)((short)in_FSR1 + -1) = *(undefined1 *)((short)in_FSR1 + -1);
  *(undefined1 *)((short)in_FSR1 + -2) = *(undefined1 *)((short)in_FSR1 + -2);
  puVar1 = (undefined1 *)((short)in_FSR1 + -2);
  *(undefined1 *)((short)in_FSR1 + -3) = *(undefined1 *)in_FSR2;
  mod_get_lcd_text_width_ca24();
  *puVar1 = *puVar1;
  return;
}

