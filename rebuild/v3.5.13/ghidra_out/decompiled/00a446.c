// address 0x00a446

/* temp: print hot bottom temperature (hot_temp_read_bottom) */

void shell_print_temp_hb(void)

{
  ser_to_fmt_byte_7a08(0xa4);
  return;
}

