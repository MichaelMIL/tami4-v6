// address 0x00aad8

/* Save a statistics counter when the power level changes */

char heating_power_level_save_stat(void)

{
  byte bVar1;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  char cVar3;
  byte in_FramePointer1_00000000;
  
  bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x6f);
  cVar3 = bVar1 - in_FramePointer1_00000000;
  if (in_FramePointer1_00000000 <= bVar1) {
    cVar3 = '\0';
    if ((heating_flags & 2) != 0) {
      DAT_DATA_0174 = DAT_DATA_0271;
      DAT_DATA_0175 = 0;
      DAT_DATA_0176 = 0;
      DAT_DATA_0177 = 0;
      puVar2 = &FramePointer10x0001;
      cVar3 = stat_counter_save();
      *puVar2 = *puVar2;
      heating_flags = heating_flags & 0xf5;
    }
  }
  return cVar3;
}

