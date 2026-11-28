// address 0x00f4c4

/* Save byte statistic [id] (0xF2+id) to EEPROM [v3.47 match graph+similar 0.65] */

void stat_byte_save(void)

{
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  byte bVar1;
  
  bVar1 = stat_prologue_r2b5();
  c18_tmp0 = bVar1 + 0x90;
  c18_tmp1 = (0x6f < bVar1) + '\x01';
  mod_get_c18_tmp0_edfc();
  *(undefined1 *)in_FSR1 = 1;
  *(undefined1 *)((short)in_FSR1 + 1) = 0;
  c18_tmp3 = 0;
  c18_tmp2 = *(char *)((ushort)unaff_BSR * 0x100 + 0xb5) + '*';
  stat_write_byte_frag(1);
  return;
}

