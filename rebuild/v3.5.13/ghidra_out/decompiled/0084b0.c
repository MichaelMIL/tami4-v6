// address 0x0084b0

/* ser_puts_rom_hi then push 4 (next string length / separator) */

undefined1 ser_puts_rom_hi_4(void)

{
  BADSPACEBASE *in_FSR1;
  
  ser_puts_rom_hi();
  *(undefined1 *)in_FSR1 = 4;
  return 4;
}

