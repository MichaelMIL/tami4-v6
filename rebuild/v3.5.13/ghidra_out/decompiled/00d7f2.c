// address 0x00d7f2

/* Cancel pull-down measurement (cold water drawn) */

void cooling_abort_pulldown(void)

{
  cooling_flags = cooling_flags & 0xfc;
  return;
}

