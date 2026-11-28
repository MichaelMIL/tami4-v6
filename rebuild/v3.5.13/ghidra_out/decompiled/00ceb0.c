// address 0x00ceb0

/* Initialise UV lamp state [v3.47 match graph+similar 0.82] */

undefined1 uv_init(void)

{
  uv_flags = 0;
  uv_filament_timer = uv_read_param(0xf);
  uv_verify_delay = 0;
  uv_on_time = 0;
  DAT_DATA_0211 = 0;
  DAT_DATA_0215 = 0;
  DAT_DATA_0212 = 0;
  DAT_DATA_0213 = 0;
  DAT_DATA_0214 = 0;
  DAT_DATA_0217 = 0;
  DAT_DATA_0206 = 0;
  uv_verify_off_timer = 0;
  uv_verify_retries = 0;
  uv_verify_period_timer = 0;
  uv_long_verify_timer = 0;
  uv_reload_period();
  uv_on_timer = 0;
  uv_service_clear();
  return 0;
}

