// address 0x00bbd8

/* dispense_read_param into RAM 0x1EA */

void dispense_param_to_r1ea(void)

{
  DAT_DATA_01ea = dispense_read_param();
  return;
}

