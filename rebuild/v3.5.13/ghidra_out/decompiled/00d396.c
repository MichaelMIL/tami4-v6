// address 0x00d396

/* Draw "ON  " / "OFF " */

void text_draw_on_off(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  mod_c18_prologue_cdd2();
  if (*(char *)((short)in_FSR2 + -1) == '\0') {
    *(undefined1 *)in_FSR1 = 0x6b;
  }
  else {
    *(undefined1 *)in_FSR1 = 0x70;
  }
  puVar1 = (undefined1 *)((short)in_FSR1 + 2);
  *(undefined1 *)((short)in_FSR1 + 1) = 0x6a;
  mod_set_lcd_text_flag_ca68();
  *puVar1 = *puVar1;
  puVar1[-1] = puVar1[-1];
  mod_c18_epilogue_cd24();
  return;
}

