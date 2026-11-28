// address 0x00b812

/* Request hot water dispensing */

undefined1 dispense_hot_request(void)

{
  dispense_request = dispense_request & 0xf7 | 2;
  return 0;
}

