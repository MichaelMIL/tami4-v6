// address 0x00b81a

/* Set dispense_request bit 5, clear bit 3 (tank filling) */

undefined1 dispense_request_flags_set(void)

{
  dispense_request = dispense_request & 0xf7 | 0x20;
  return 0;
}

