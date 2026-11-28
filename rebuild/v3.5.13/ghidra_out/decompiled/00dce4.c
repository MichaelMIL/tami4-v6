// address 0x00dce4

/* Read one EEPROM byte (address = parameter id - 1) [v3.47 match graph 0.90] */

void eeprom_read_param(void)

{
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  undefined1 uVar3;
  
  mod_c18_prologue_d6b4();
  puVar2 = (undefined1 *)((short)in_FSR1 + 1);
  puVar1 = (undefined1 *)((short)in_FSR2 + 1);
  *(undefined1 *)in_FSR1 = *(undefined1 *)((short)in_FSR2 + -1);
  eeprom_read_raw();
  *puVar2 = *puVar2;
  uVar3 = DAT_DATA_02a1;
  if (fault_code < '\0') {
    puVar2[-1] = puVar1[-1];
    uVar3 = param_table_lookup();
    *puVar2 = *puVar2;
  }
  mod_c18_epilogue_d6c6(uVar3);
  return;
}

