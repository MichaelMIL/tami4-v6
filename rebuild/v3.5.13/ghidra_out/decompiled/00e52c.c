// address 0x00e52c

/* WARNING: Removing unreachable block (CODE,0x00e552) */
/* WARNING: Removing unreachable block (CODE,0x00e57c) */
/* WARNING: Removing unreachable block (CODE,0x00e57e) */
/* WARNING: Removing unreachable block (CODE,0x00e598) */
/* WARNING: Removing unreachable block (CODE,0x00e59a) */
/* Low-level EEPROM byte read (EEADRH:EEADR) [v3.47 match fuzzy 0.94] */

undefined1 eeprom_read_byte(void)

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
  return 0;
}

