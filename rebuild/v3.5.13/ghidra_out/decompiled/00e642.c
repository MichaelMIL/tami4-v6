// address 0x00e642

/* WARNING: Removing unreachable block (CODE,0x00e668) */
/* WARNING: Removing unreachable block (CODE,0x00e67e) */
/* WARNING: Removing unreachable block (CODE,0x00e680) */
/* WARNING: Removing unreachable block (CODE,0x00e6b6) */
/* WARNING: Removing unreachable block (CODE,0x00e6b8) */
/* WARNING: Removing unreachable block (CODE,0x00e6c8) */
/* WARNING: Removing unreachable block (CODE,0x00e6ca) */
/* WARNING: Removing unreachable block (CODE,0x00e6cc) */
/* Low-level EEPROM byte write (variant) [v3.47 match fuzzy 0.98] */

void eeprom_write_byte_b(void)

{
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)CONCAT11((char)((ushort)in_FSR2 >> 8),1);
  c18_tmp0 = puVar1[-4];
  puVar1[-3] = puVar1[-2] + -1;
  c18_tmp1 = *puVar1;
  if (puVar1[-2] == '\0') {
    puVar1[1] = puVar1[2] + -1;
  }
  eeprom_write_byte_b__e19e(0);
  return;
}

