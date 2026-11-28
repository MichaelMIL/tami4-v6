// address 0x00db52

/* Write every parameter's default (77 entries) to EEPROM; fault_code on error */

undefined1 restore_factory_settings(void)

{
  bool bVar1;
  
  for (DAT_DATA_02a2 = 1; DAT_DATA_02a2 < 0x4d; DAT_DATA_02a2 = DAT_DATA_02a2 + 1) {
    mod_get_TBLPTRL_d6a0(DAT_DATA_02a2);
    mod_get_TBLPTRL_d6d2(3);
    param_write_ft_flag(DAT_DATA_02a2);
  }
  DAT_DATA_02a2 = 1;
  while( true ) {
    if (0x4c < DAT_DATA_02a2) {
      return 0;
    }
    mod_get_TBLPTRL_d6a0(DAT_DATA_02a2);
    mod_get_TBLPTRL_d6d2(5);
    bVar1 = 0xb2 < DAT_DATA_02a2;
    param_write_ft_flag(DAT_DATA_02a2 + 0x4d);
    if (bVar1) break;
    mod_get_TBLPTRL_d6a0(DAT_DATA_02a2);
    mod_get_TBLPTRL_d6d2(4);
    bVar1 = 0x65 < DAT_DATA_02a2;
    param_write_ft_flag(DAT_DATA_02a2 + 0x9a);
    if (bVar1) {
      return fault_code;
    }
    DAT_DATA_02a2 = DAT_DATA_02a2 + 1;
  }
  return fault_code;
}

