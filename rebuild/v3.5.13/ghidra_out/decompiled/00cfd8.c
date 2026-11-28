// address 0x00cfd8

/* Clear uv_alarm_code and the UV counters */

void uv_clear_alarm_and_counters(void)

{
  uv_alarm_code = 0;
  DAT_DATA_0212 = 0;
  DAT_DATA_0213 = 0;
  DAT_DATA_0214 = 0;
  DAT_DATA_0215 = 0;
  return;
}

