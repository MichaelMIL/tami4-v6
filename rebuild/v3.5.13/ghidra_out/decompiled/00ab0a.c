// address 0x00ab0a

/* Cancel extra-hot, clear flag bit 2, heater off */

void heating_stop_heater(void)

{
  heating_cancel_extra_hot();
  heating_flags = heating_flags & 0xfb;
  heater_off();
  return;
}

