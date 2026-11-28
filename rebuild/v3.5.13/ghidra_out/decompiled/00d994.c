// address 0x00d994

/* Auto: Small wrapper around mod_to_lcd_write_cmd; 8 instr */

void mod_to_mod_to_lcd_write_cmd_cfc6(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  byte bVar2;
  
  bVar2 = mod_frame_access_d16c();
  mod_to_lcd_write_cmd_d15c(bVar2 | 0xb0);
  puVar1 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = *(undefined1 *)((short)in_FSR2 + -2);
  mod_to_mod_to_lcd_write_cmd_cfd8();
  *puVar1 = *puVar1;
  mod_c18_epilogue_d130();
  return;
}

