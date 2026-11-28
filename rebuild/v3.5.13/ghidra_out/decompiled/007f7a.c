// address 0x007f7a

/* Wait for TX2IF (PIR3 bit 4) then write the frame byte to TXREG2 */

void ser_putc_impl(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR2;
  
  ser_c18_prologue();
  do {
    bVar1 = PIR3;
  } while ((bVar1 & 0x10) == 0);
  TXREG2 = *(undefined1 *)((short)in_FSR2 + -1);
  ser_c18_epilogue();
  return;
}

