// address 0x00ad7e

/* heater_apply_power(heater_power_level) */

void heating_callw_heater_apply(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  heater_apply_power();
  *puVar1 = *puVar1;
  return;
}

