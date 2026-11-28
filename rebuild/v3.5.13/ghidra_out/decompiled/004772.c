// address 0x004772

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Scan 3x3 key matrix (rows RB4/RE6/RE7, columns RB5-RB7); returns 7-bit key mask [v3.47 match
   graph 0.48] */

byte keypad_scan(void)

{
  byte bVar1;
  char cVar2;
  
  if (DAT_DATA_029b == 0) {
    cVar2 = system_get_r2bb(0);
    if (cVar2 != '\0') {
      return 0;
    }
    DAT_DATA_00d5 = 0;
    bVar1 = TRISB;
    TRISB = bVar1 & 0xef;
    bVar1 = PORTB;
    PORTB = bVar1 & 0xef;
    bVar1 = PORTB;
    if ((bVar1 & 0x80) == 0) {
      DAT_DATA_00d5 = 2;
    }
    bVar1 = PORTB;
    if ((bVar1 & 0x20) == 0) {
      DAT_DATA_00d5 = DAT_DATA_00d5 | 1;
    }
    bVar1 = PORTB;
    if ((bVar1 & 0x40) == 0) {
      DAT_DATA_00d5 = DAT_DATA_00d5 | 4;
    }
    bVar1 = TRISB;
    TRISB = bVar1 | 0x10;
    bVar1 = PORTB;
    PORTB = bVar1 | 0x10;
    bVar1 = TRISE;
    TRISE = bVar1 & 0xbf;
    bVar1 = PORTE;
    PORTE = bVar1 & 0xbf;
    bVar1 = PORTB;
    if ((bVar1 & 0x40) == 0) {
      DAT_DATA_00d5 = DAT_DATA_00d5 | 0x40;
    }
    bVar1 = TRISE;
    TRISE = bVar1 | 0x40;
    bVar1 = PORTE;
    PORTE = bVar1 | 0x40;
    bVar1 = TRISE;
    TRISE = bVar1 & 0x7f;
    bVar1 = PORTE;
    PORTE = bVar1 & 0x7f;
    bVar1 = PORTB;
    if ((bVar1 & 0x40) == 0) {
      DAT_DATA_00d5 = DAT_DATA_00d5 | 0x20;
    }
    bVar1 = PORTB;
    if ((bVar1 & 0x80) == 0) {
      DAT_DATA_00d5 = DAT_DATA_00d5 | 8;
      DAT_DATA_029e = 1;
    }
    bVar1 = PORTB;
    if ((bVar1 & 0x20) == 0) {
      DAT_DATA_00d5 = DAT_DATA_00d5 | 0x10;
    }
    bVar1 = TRISE;
    TRISE = bVar1 | 0x80;
    bVar1 = PORTE;
    PORTE = bVar1 | 0x80;
  }
  else {
    DAT_DATA_00d5 = DAT_DATA_029b;
  }
  return DAT_DATA_00d5;
}

