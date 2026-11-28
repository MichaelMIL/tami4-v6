// address 0x00e6dc

/* WARNING: Removing unreachable block (CODE,0x00e702) */
/* WARNING: Removing unreachable block (CODE,0x00e73a) */
/* WARNING: Removing unreachable block (CODE,0x00e73c) */
/* WARNING: Removing unreachable block (CODE,0x00e74c) */
/* WARNING: Removing unreachable block (CODE,0x00e74e) */
/* WARNING: Removing unreachable block (CODE,0x00e750) */
/* Low-level EEPROM byte write (variant) [v3.47 match graph+similar 0.98] */

void eeprom_write_byte_c(void)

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
  eeprom_write_byte_c__e22e(0);
  return;
}

