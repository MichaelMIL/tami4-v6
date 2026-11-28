// address 0x00b078

/* part of clock_blink_update (@a538); Toggle colon blink and redraw clock */

void clock_blink_update__a57e(void)

{
  if (clock_display_blocked == '\0') {
    mod_get_clock_colon_blink_a880(0);
  }
  return;
}

