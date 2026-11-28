// address 0x0084da

/* ser_puts_rom_hi then push 3 */

undefined1 ser_puts_rom_hi_3(void)

{
  BADSPACEBASE *in_FSR1;
  
  ser_puts_rom_hi();
  *(undefined1 *)in_FSR1 = 3;
  return 3;
}

