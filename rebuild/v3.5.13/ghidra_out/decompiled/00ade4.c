// address 0x00ade4

/* hot_dispense_allowed == 1 */

char heating_dispense_allowed_eq1(void)

{
  char cVar1;
  
  cVar1 = hot_dispense_allowed_get();
  return '\x01' - cVar1;
}

