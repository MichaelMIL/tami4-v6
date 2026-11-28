// address 0x00ec20

/* OSStopTask(TCB 0x92) */

void os_stop_task_tcb92(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0002;
  OSStopTask();
  *puVar1 = *puVar1;
  puVar1[-1] = puVar1[-1];
  return;
}

