// address 0x00f476

/* Increment 32-bit usage counter [id] in RAM [v3.47 match graph+similar 0.97] */

void stat_counter_inc(void)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  BADSPACEBASE *in_FSR2;
  char cVar4;
  byte *pbVar5;
  
  cVar4 = mod_c18_prologue_edc4();
  bVar2 = (byte)((ushort)*(byte *)((short)in_FSR2 + (short)cVar4 + 1) * 4);
  pbVar5 = (byte *)CONCAT11((char)((ushort)*(byte *)((short)in_FSR2 + (short)cVar4 + 1) * 4 >> 8) +
                            '\x01' + (0xaf < bVar2),bVar2 + 0x50);
  bVar2 = *pbVar5;
  *pbVar5 = bVar2 + 1;
  bVar3 = pbVar5[1];
  bVar1 = CARRY1(bVar3,0xfe < bVar2);
  pbVar5[1] = bVar3 + (0xfe < bVar2);
  bVar2 = pbVar5[2];
  pbVar5[2] = bVar2 + bVar1;
  pbVar5[3] = pbVar5[3] + CARRY1(bVar2,bVar1);
  mod_c18_epilogue_edda();
  return;
}

