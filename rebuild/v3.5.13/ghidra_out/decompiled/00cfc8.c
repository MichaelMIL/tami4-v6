// address 0x00cfc8

/* UV counter test (RAM 0x212 / 0x217) */

undefined1 uv_counter_check(void)

{
  if (DAT_DATA_0212 == '\x01') {
    if (DAT_DATA_0217 < 6) {
      return 1;
    }
  }
  return 0;
}

