// address 0x0079a4

/* Print a ROM string, then OK, then epilogue (tail of shell_dead_print_6b7e_ok) */

void shell_puts_ok_tail(void)

{
  ser_puts_rom_hi();
  shell_print_ok();
  ser_c18_epilogue();
  return;
}

