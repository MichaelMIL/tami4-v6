// address 0x007fb0

/* Send a 0-terminated RAM string (pointer from the frame) */

void ser_puts_ram(void)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  ser_c18_prologue();
  puVar4 = (undefined1 *)in_FSR1;
  while( true ) {
    pcVar1 = (char *)((short)in_FSR2 + -2);
    *(char *)((short)in_FSR2 + -1) = *(char *)in_FSR2 + '\x01';
    pcVar2 = (char *)((short)in_FSR2 + 2);
    pcVar3 = (char *)((short)in_FSR2 + 4);
    if (*(char *)in_FSR2 == -1) {
      *(char *)((short)in_FSR2 + 3) = *(char *)((short)in_FSR2 + 4) + '\x01';
      pcVar3 = (char *)((short)in_FSR2 + 6);
    }
    in_FSR2 = (BADSPACEBASE *)pcVar3;
    DAT_DATA_0102 = *(char *)CONCAT11(*pcVar2,*pcVar1);
    if (*(char *)CONCAT11(*pcVar2,*pcVar1) == '\0') break;
    puVar5 = puVar4 + 1;
    *puVar4 = DAT_DATA_0102;
    ser_putc();
    puVar4 = puVar5;
  }
  ser_c18_epilogue(0);
  return;
}

