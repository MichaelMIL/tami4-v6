// address 0x004ec6

/* Auto: calls dispense_stop_all,inlet_valve_close; 2 instr */

void ui_to_dispense_stop_all_4f30(void)

{
  dispense_stop_all();
  inlet_valve_close();
  return;
}

