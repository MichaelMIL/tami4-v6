// address 0x007f88

/* Send a 0-terminated ROM string (TBLPTR from the frame) */

void ser_puts_rom(void)

{
  char *pcVar1;
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  char *pcVar2;
  char *pcVar3;
  char *in_TBLPTR;
  
  ser_c18_prologue();
  pcVar2 = (char *)in_FSR1;
  while( true ) {
    *(char *)((short)in_FSR2 + -1) = *(char *)in_FSR2 + '\x01';
    in_TBLPTR = (char *)CONCAT12((char)((uint3)in_TBLPTR >> 0x10),
                                 CONCAT11(*(char *)((short)in_FSR2 + 2),
                                          *(char *)((short)in_FSR2 + -2)));
    pcVar1 = (char *)((short)in_FSR2 + 4);
    if (*(char *)in_FSR2 == -1) {
      *(char *)((short)in_FSR2 + 3) = *(char *)((short)in_FSR2 + 4) + '\x01';
      pcVar1 = (char *)((short)in_FSR2 + 6);
    }
    in_FSR2 = (BADSPACEBASE *)pcVar1;
    DAT_DATA_0102 = *in_TBLPTR;
    if (DAT_DATA_0102 == '\0') break;
    pcVar3 = pcVar2 + 1;
    *pcVar2 = DAT_DATA_0102;
    ser_putc();
    pcVar2 = pcVar3;
  }
  ser_c18_epilogue(0);
  return;
}

