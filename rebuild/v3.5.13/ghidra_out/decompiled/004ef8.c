// address 0x004ef8

/* Auto: Small wrapper around ser_get_serial_ptr_lo; 7 instr [v3.47 match fuzzy 0.93] */

undefined1 ser_to_ser_get_serial_ptr_lo_7a58(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  ui_callw_mod_set_lcd_text_flag_4c48();
  puVar1 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = 0x16;
  ui_callw_mod_set_lcd_text_flag_4c48(0x65);
  *puVar1 = 0x2c;
  return 0x2c;
}

