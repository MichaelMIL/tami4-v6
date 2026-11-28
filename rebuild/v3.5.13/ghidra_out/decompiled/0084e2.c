// address 0x0084e2

/* ser_puts_rom then pop the 2-byte pointer */

void ser_puts_rom_pop2(void)

{
  BADSPACEBASE *in_FSR1;
  
  ser_puts_rom();
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  *(undefined1 *)((short)in_FSR1 + -1) = *(undefined1 *)((short)in_FSR1 + -1);
  return;
}

