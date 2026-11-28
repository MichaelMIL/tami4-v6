// address 0x00d030

/* Per second: UV on-time, verify-off, filament and verify-period countdowns [v3.47 match fuzzy
   0.86] */

char uv_second_tick(void)

{
  byte bVar1;
  char cVar2;
  
  if (uv_on_timer != '\0') {
    uv_on_timer = uv_on_timer + -1;
  }
  if (uv_verify_off_timer != '\0') {
    uv_verify_off_timer = uv_verify_off_timer + -1;
    if (uv_verify_off_timer == '\0') {
      uv_verify_retries = 3;
    }
  }
  if (uv_verify_period_timer != '\0') {
    uv_verify_period_timer = uv_verify_period_timer + -1;
  }
  bVar1 = LATF;
  if ((bVar1 & 0x40) != 0) {
    if (DAT_DATA_0217 != -1) {
      DAT_DATA_0217 = DAT_DATA_0217 + '\x01';
    }
  }
  cVar2 = -uv_filament_timer;
  if (uv_filament_timer != '\0') {
    uv_filament_timer = uv_filament_timer + -1;
  }
  return cVar2;
}

