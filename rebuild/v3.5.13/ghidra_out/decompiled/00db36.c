// address 0x00db36

/* main: read the FT flag (EEPROM byte 0); restore factory settings on a fresh device */

undefined1 param_init_at_boot(void)

{
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 uVar1;
  
  mod_push_args_32_00_01_d700();
  *(undefined1 *)in_FSR1 = 0;
  param_read_ft_flag();
  if (c18_tmp0 < '\0') {
    return *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xb6);
  }
  if (DAT_DATA_02a1 == '\0') {
    return 0;
  }
  uVar1 = restore_factory_settings(DAT_DATA_02a1);
  return uVar1;
}

