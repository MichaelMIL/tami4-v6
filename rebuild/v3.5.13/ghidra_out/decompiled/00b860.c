// address 0x00b860

/* Return cold dispensing active */

byte dispense_cold_is_active(void)

{
  return dispense_active & 1;
}

