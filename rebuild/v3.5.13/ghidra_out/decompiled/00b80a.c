// address 0x00b80a

/* Request cold water dispensing */

undefined1 dispense_cold_request(void)

{
  dispense_request = dispense_request & 0xfb | 1;
  return 0;
}

