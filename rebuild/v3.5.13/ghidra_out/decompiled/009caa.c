// address 0x009caa

/* Salvo helper: save and clear GIE/PEIE */

undefined1 OSDisableInts(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = INTCON;
  bVar2 = INTCON;
  INTCON = bVar2 & 0x3f;
  return 0x3f;
}

