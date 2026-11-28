// address 0x00f9d6

/* Clear UV status and alarm code */

undefined1 alarm_init(void)

{
  uv_status = 0;
  uv_alarm_code = 0;
  return 0;
}

