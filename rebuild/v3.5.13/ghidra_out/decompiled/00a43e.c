// address 0x00a43e

/* temp: print hot top temperature (hot_temp_read_top) as a signed byte */

void shell_print_temp_ht(void)

{
  ser_to_fmt_byte_7a08(0xa4);
  return;
}

