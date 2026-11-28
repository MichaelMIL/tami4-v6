// address 0x00c6dc

/* WARNING: Instruction at (CODE,0x00c6f6) overlaps instruction at (CODE,0x00c6f4)
    */
/* Short busy-wait delay for the LCD controller [v3.47 match graph+similar 0.52] */

undefined1 lcd_delay(void)

{
  BADSPACEBASE *in_FSR2;
  char *pcVar1;
  char cVar2;
  
  pcVar1 = (char *)CONCAT11((char)((ushort)in_FSR2 >> 8),1);
  *pcVar1 = 0x46;
  while (*pcVar1 != '\0') {
    cVar2 = '\x06';
    do {
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
    *pcVar1 = *pcVar1 + -1;
  }
  return 0;
}

