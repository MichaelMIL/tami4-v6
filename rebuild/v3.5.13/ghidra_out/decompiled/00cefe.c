// address 0x00cefe

/* OSStopTask(TCB 0x7A) */

void os_stop_task_tcb7a(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0002;
  OSStopTask();
  *puVar1 = *puVar1;
  puVar1[-1] = puVar1[-1];
  return;
}

