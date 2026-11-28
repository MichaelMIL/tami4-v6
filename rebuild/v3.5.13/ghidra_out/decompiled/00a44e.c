// address 0x00a44e

/* temp: print cold bottom temperature (cold_temp_read) */

void shell_print_temp_cb(void)

{
  ser_to_fmt_byte_7a08(0xa3);
  return;
}

