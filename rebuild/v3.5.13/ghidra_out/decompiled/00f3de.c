// address 0x00f3de

/* Load usage counters (RAM 0xB2..) and byte statistics from EEPROM at startup [v3.47 match
   graph+similar 0.83] */

undefined1 stats_load(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char cVar5;
  
  puVar1 = &FramePointer10x0001;
  cVar5 = eeprom_read_raw();
  puVar3 = puVar1 + -1;
  *puVar1 = *puVar1;
  if (cVar5 != '\0') {
    puVar1[-1] = 0x42;
    *puVar1 = 0;
    puVar1[1] = 0xea;
    puVar2 = puVar1 + 3;
    puVar1[2] = 0;
    eeprom_write_byte_c();
    *puVar2 = *puVar2;
    puVar2[-1] = puVar2[-1];
    puVar2[-2] = puVar2[-2];
    puVar3 = puVar2 + -4;
    puVar2[-3] = puVar2[-3];
  }
  *puVar3 = 0x50;
  puVar3[1] = 1;
  puVar3[2] = 0x40;
  puVar3[3] = 0;
  puVar3[4] = 0xea;
  puVar4 = puVar3 + 6;
  puVar3[5] = 0;
  stat_read_byte_frag();
  *puVar4 = 0x90;
  puVar4[1] = 1;
  puVar4[2] = 2;
  puVar4[3] = 0;
  puVar4[4] = 0x2a;
  puVar4[5] = 1;
  stat_read_byte_frag();
  return 0;
}

