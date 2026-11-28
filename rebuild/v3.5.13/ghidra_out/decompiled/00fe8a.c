// address 0x00fe8a

/* Drive RF5 low and set override flag (0x80) [v3.47 match graph+similar 0.89] */

undefined1 uv_service_off(void)

{
  uv_service_override = 0x80;
  return 0;
}

