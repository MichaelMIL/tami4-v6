// address 0x00bbcc

/* Start portion in cold mode and request cold water */

undefined1 portion_start_cold(void)

{
  portion_mode = 1;
  dispense_request = dispense_request & 0xfb | 1;
  return 0;
}

