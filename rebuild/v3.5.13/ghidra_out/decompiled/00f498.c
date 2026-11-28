// address 0x00f498

/* Save 32-bit usage counter [id] to EEPROM [v3.47 match graph+similar 0.75] */

void stat_counter_save(void)

{
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  byte bVar1;
  byte bVar2;
  
  bVar1 = stat_prologue_r2b5();
  bVar2 = (byte)((ushort)bVar1 * 4);
  c18_tmp0 = bVar2 + 0x50;
  c18_tmp1 = (char)((ushort)bVar1 * 4 >> 8) + '\x01' + (0xaf < bVar2);
  mod_get_c18_tmp0_edfc();
  *(undefined1 *)in_FSR1 = 4;
  *(undefined1 *)((short)in_FSR1 + 1) = 0;
  c18_tmp3 = 0;
  c18_tmp2 = *(char *)((ushort)unaff_BSR * 0x100 + 0xb5) * '\x04' + -0x16;
  stat_write_byte_frag(0);
  return;
}

