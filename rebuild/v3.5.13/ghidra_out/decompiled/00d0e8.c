// address 0x00d0e8

/* Reload UV period from TUVPERIOD_T3_26 */

void uv_reload_period(void)

{
  uv_read_param(0xe);
  uv_set_period();
  return;
}

