// address 0x00b858

/* Return hot dispensing active */

byte dispense_hot_is_active(void)

{
  return dispense_active & 2;
}

