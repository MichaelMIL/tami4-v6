// address 0x00d972

/* Unreferenced port initialisation (TRIS/LAT bits) */

undefined1 hw_init_ports_dead(void)

{
  undefined1 uVar1;
  byte bVar2;
  
  TRISD = 0xff;
  bVar2 = PORTE;
  PORTE = bVar2 & 0xf7;
  bVar2 = PORTE;
  PORTE = bVar2 & 0xdf;
  bVar2 = PORTE;
  PORTE = bVar2 & 0xfd;
  uVar1 = PORTD;
  bVar2 = PORTE;
  PORTE = bVar2 | 2;
  bVar2 = PORTE;
  PORTE = bVar2 | 0x20;
  return uVar1;
}

