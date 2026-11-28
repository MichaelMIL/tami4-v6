// address 0x0082f2

/* Print the "OK\r\n" string at ROM 0xFF04 and re-enable receiving */

void shell_print_ok(void)

{
  ser_puts_rom_pop2();
  return;
}

