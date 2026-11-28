// address 0x00d746

/* Create task_cooling (TCB 0x68) [v3.47 match graph+similar 0.71] */

undefined1 cooling_create_task(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  mod_push_args_68_00_d49a();
  *puVar1 = 0xfc;
  puVar1[1] = 0xd4;
  OSCreateTask();
  return 0;
}

