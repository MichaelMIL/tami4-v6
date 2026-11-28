// address 0x00b844

/* Allow hot dispensing (hot tank up to temperature) */

undefined1 dispense_hot_allow(void)

{
  hot_dispense_allowed = 1;
  return 1;
}

