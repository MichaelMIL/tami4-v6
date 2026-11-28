// address 0x00aab0

/* Power level update continuation */

byte heating_power_level_update_b(void)

{
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  char *pcVar1;
  byte bVar2;
  bool bVar3;
  byte in_FramePointer1_00000000;
  
  bVar3 = in_FramePointer1_00000000 <= *(byte *)((ushort)unaff_BSR * 0x100 + 0x6f);
  if (bVar3) {
    if ((heating_flags & 8) != 0) {
      if ((heating_flags & 2) == 0) {
        DAT_DATA_0271 = 0;
        heating_flags = heating_flags | 2;
      }
    }
  }
  bVar2 = mod_get_hot_temp_top_ca00(0x50);
  if ((bVar2 & 0x80) == 0) {
    bVar2 = heating_power_level_save_stat();
    return bVar2;
  }
  bVar2 = *(char *)in_FSR1 << 1 | bVar3;
  if (*(char *)in_FSR1 < '\0') {
    bVar2 = 0;
    if ((heating_flags & 2) != 0) {
      DAT_DATA_0174 = DAT_DATA_0271;
      DAT_DATA_0175 = 0;
      DAT_DATA_0176 = 0;
      DAT_DATA_0177 = 0;
      pcVar1 = (char *)((short)in_FSR1 + 1);
      *(undefined1 *)in_FSR1 = 9;
      bVar2 = stat_counter_save();
      *pcVar1 = *pcVar1;
      heating_flags = heating_flags & 0xf5;
    }
  }
  return bVar2;
}

