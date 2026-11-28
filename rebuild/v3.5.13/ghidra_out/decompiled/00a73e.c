// address 0x00a73e

/* Run heating_fault_handler then jump back to task_heating */

void task_heating_restart(void)

{
  heating_fault_handler();
  task_heating();
  return;
}

