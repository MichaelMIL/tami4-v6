// address 0x00d0f0

/* Load UV on-time from given parameter */

void uv_load_on_time(void)

{
  DAT_DATA_0206 = uv_read_param();
  return;
}

