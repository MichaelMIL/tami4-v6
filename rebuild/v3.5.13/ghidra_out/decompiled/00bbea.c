// address 0x00bbea

/* Auto: reads local4,local3; 8 instr [v3.47 match graph+similar 0.62] */

char mod_get_local4_b02c(void)

{
  byte unaff_BSR;
  short sVar1;
  char cVar2;
  
  local4 = *(char *)((ushort)unaff_BSR * 0x100 + 0xe5) * '\n';
  sVar1 = (ushort)*(byte *)((ushort)unaff_BSR * 0x100 + 0xe4) * 10;
  DAT_DATA_01e4 = (undefined1)sVar1;
  cVar2 = (char)((ushort)sVar1 >> 8);
  *(char *)((ushort)unaff_BSR * 0x100 + 0xe5) = *(char *)((ushort)unaff_BSR * 0x100 + 0xe5) + cVar2;
  return cVar2;
}

