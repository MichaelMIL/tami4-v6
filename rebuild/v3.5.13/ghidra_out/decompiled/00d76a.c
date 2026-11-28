// address 0x00d76a

/* Stop task_cooling */

undefined1 cooling_stop_task(void)

{
  BADSPACEBASE *in_FSR1;
  
  mod_push_args_68_00_d49a();
  OSStopTask();
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  *(undefined1 *)((short)in_FSR1 + -1) = *(undefined1 *)((short)in_FSR1 + -1);
  return 0;
}

