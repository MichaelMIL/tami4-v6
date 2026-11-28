// address 0x00cfb0

/* Stop a running cold dispense and close the cold valve */

void uv_stop_cold_dispense(void)

{
  char cVar1;
  
  cVar1 = dispense_cold_is_active();
  if (cVar1 == '\x01') {
    dispense_stop_all_c();
    cold_valve_close();
  }
  return;
}

