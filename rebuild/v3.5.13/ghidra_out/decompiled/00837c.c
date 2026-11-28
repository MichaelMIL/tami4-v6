// address 0x00837c

/* Push W as the pointer high byte and send the ROM string */

void ser_puts_rom_hi(void)

{
  ser_puts_rom_pop2();
  return;
}

