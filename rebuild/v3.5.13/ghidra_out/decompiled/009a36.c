// address 0x009a36

/* Salvo context switch: save resume address in TCB and return to OSSched */

void OS_Yield(void)

{
  BADSPACEBASE *in_FSR0;
  
  OSDisableInts();
  os_get_os_tmp_tcb_ptr_a1ce();
  *(undefined1 *)((short)in_FSR0 + 2) = 0x9a;
  *(undefined1 *)((short)in_FSR0 + 4) = 0;
  OSRestoreInts();
  return;
}

