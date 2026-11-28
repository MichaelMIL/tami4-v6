// address 0x00b7f8

/* OSStopTask(TCB 0x74) */

void os_stop_task_tcb74(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0002;
  OSStopTask();
  *puVar1 = *puVar1;
  puVar1[-1] = puVar1[-1];
  return;
}

