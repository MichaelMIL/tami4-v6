// address 0x00d8e4

/* Write a display data byte to the LCD (RE3=1) [v3.47 match graph+similar 0.91] */

undefined1 lcd_write_data(void)

{
  undefined1 uVar1;
  byte bVar2;
  BADSPACEBASE *in_FSR2;
  
  TRISD = 0;
  bVar2 = PORTE;
  PORTE = bVar2 | 8;
  bVar2 = PORTE;
  PORTE = bVar2 & 0xdf;
  bVar2 = PORTE;
  PORTE = bVar2 & 0xfb;
  uVar1 = *(undefined1 *)(CONCAT11((char)((ushort)in_FSR2 >> 8),1) + -1);
  PORTD = uVar1;
  bVar2 = PORTE;
  PORTE = bVar2 | 4;
  bVar2 = PORTE;
  PORTE = bVar2 | 0x20;
  return uVar1;
}

