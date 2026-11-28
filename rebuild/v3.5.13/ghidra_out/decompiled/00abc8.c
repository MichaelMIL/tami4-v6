// address 0x00abc8

/* Create task_heating (TCB 0x80) [v3.47 match graph+similar 0.71] */

undefined1 heating_create_task(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  mod_push_args_80_00_ca12();
  *puVar1 = 0x3a;
  puVar1[1] = 0xa6;
  OSCreateTask();
  return 0;
}

