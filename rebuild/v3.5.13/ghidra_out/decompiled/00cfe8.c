// address 0x00cfe8

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* 10 ms tick: UV on-time accounting (PORTF bit 1) */

char uv_on_time_tick_10ms(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR2;
  char *pcVar2;
  char cVar3;
  
  pcVar2 = (char *)CONCAT11((char)((ushort)in_FSR2 >> 8),1);
  bVar1 = PORTJ;
  *pcVar2 = (bVar1 & 2) == 0;
  if (DAT_DATA_0211 == *pcVar2) {
    uv_on_time = 0;
    cVar3 = '\0';
  }
  else {
    bVar1 = uv_on_time + 1;
    cVar3 = uv_on_time - 2;
    uv_on_time = bVar1;
    if (2 < bVar1) {
      DAT_DATA_0211 = *pcVar2;
      uv_on_time = 0;
    }
  }
  return cVar3;
}

