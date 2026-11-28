// address 0x000226

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Restore factory settings: rewrite SYSTEMCONFIG2 language bits and user parameters [v3.47 match
   reverse 0.91] */

void restore_factory_apply(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  byte bVar5;
  BADSPACEBASE *in_FSR0;
  byte *pbVar6;
  byte in_PRODL;
  
  ui_c18_prologue_2166();
  puVar1 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  ui_to_param_table_lookup_21e4(0x23);
  ui_to_param_write_215a(0x23);
  ui_to_param_table_lookup_25d4(0x2b);
  if ((cfg_systemconfig2 & 1) == 0) {
    *(byte *)in_FSR0 = *(byte *)in_FSR0 & 0xfe;
  }
  else {
    *(byte *)in_FSR0 = *(byte *)in_FSR0 | 1;
  }
  c18_tmp0 = (cfg_systemconfig2 & 0x38) >> 3;
  pbVar6 = (byte *)in_FSR2;
  bVar5 = ui_frag_25a6(c18_tmp0);
  *pbVar6 = in_PRODL | *pbVar6 & bVar5;
  pbVar2 = puVar1 + 1;
  *puVar1 = *(undefined1 *)in_FSR2;
  ui_to_param_write_215a(0x2b);
  ui_to_param_table_lookup_21e4(0x31);
  ui_to_param_write_215a(0x31);
  ui_to_param_table_lookup_21e4(0x37);
  ui_to_param_write_215a(0x37);
  ui_to_param_table_lookup_21e4(0x36);
  ui_to_param_write_215a(0x36);
  ui_to_param_table_lookup_21e4(0x39);
  ui_to_param_write_215a(0x39);
  ui_to_param_table_lookup_21e4(0x38);
  ui_to_param_write_215a(0x38);
  ui_to_param_table_lookup_21e4(0x2c);
  ui_to_param_write_215a(0x2c);
  ui_to_param_table_lookup_25d4(0x25);
  cfg_systemconfig = cfg_systemconfig & 0x7f;
  if ((*pbVar6 & 0x80) != 0) {
    cfg_systemconfig = cfg_systemconfig | 0x80;
  }
  pbVar3 = pbVar2 + 1;
  *pbVar2 = cfg_systemconfig;
  ui_to_param_write_215a(0x25);
  ui_to_param_table_lookup_21e4(3);
  ui_to_param_write_215a(3);
  ui_to_param_table_lookup_21e4(0x32);
  ui_to_param_write_215a(0x32);
  ui_to_param_table_lookup_21e4(0x33);
  ui_to_param_write_215a(0x33);
  ui_to_param_table_lookup_21e4(0x3e);
  ui_to_param_write_215a(0x3e);
  ui_to_param_table_lookup_21e4(0x34);
  ui_to_param_write_215a(0x34);
  ui_to_param_table_lookup_21e4(0x35);
  ui_to_param_write_215a(0x35);
  ui_to_param_table_lookup_21e4(0x42);
  ui_to_param_write_215a(0x42);
  ui_to_param_table_lookup_21e4(0x28);
  cfg_restore_factory_flag();
  puVar4 = pbVar3 + -1;
  *pbVar3 = *pbVar3;
  menu_default_back();
  *puVar4 = *puVar4;
  ui_c18_epilogue_21d8();
  return;
}

