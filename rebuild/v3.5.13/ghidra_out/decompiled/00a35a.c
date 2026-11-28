// address 0x00a35a

/* Set wake request flag */

undefined1 system_request_wake(void)

{
  standby_countdown = 1;
  return 1;
}

