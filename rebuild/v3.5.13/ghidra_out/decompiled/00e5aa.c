// address 0x00e5aa

/* WARNING: Removing unreachable block (CODE,0x00e5d0) */
/* WARNING: Removing unreachable block (CODE,0x00e5e6) */
/* WARNING: Removing unreachable block (CODE,0x00e5e8) */
/* WARNING: Removing unreachable block (CODE,0x00e61c) */
/* WARNING: Removing unreachable block (CODE,0x00e61e) */
/* WARNING: Removing unreachable block (CODE,0x00e62e) */
/* WARNING: Removing unreachable block (CODE,0x00e630) */
/* WARNING: Removing unreachable block (CODE,0x00e632) */
/* Low-level EEPROM byte write (unlock sequence, wait for WR) [v3.47 match graph+similar 0.98] */

void eeprom_write_byte(void)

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
  eeprom_write_byte__e0f8(0);
  return;
}

