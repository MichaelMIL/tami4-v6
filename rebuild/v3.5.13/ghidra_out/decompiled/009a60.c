// address 0x009a60

/* Salvo: wait on semaphore (returns 'must wait' flag) [v3.47 match graph 0.93] */

void OSWaitSem(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 uVar2;
  BADSPACEBASE *in_FSR0;
  
  mod_to_OSDisableInts_a30c();
  os_chain_fna160_fna21c_a286();
  *(undefined1 *)in_FSR2 = *(undefined1 *)in_FSR0;
  puVar1 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR2;
  os_frame_push_args_a1d8();
  os_wait_event_internal();
  uVar2 = os_pop3_return_a2e4();
  *(undefined1 *)in_FSR2 = uVar2;
  if ((*(byte *)in_FSR2 & 8) != 0) {
    os_chain_fna160_fna21c_a286();
    *(char *)in_FSR0 = *(char *)in_FSR0 + -1;
  }
  OSRestoreInts();
  uVar2 = *(undefined1 *)in_FSR2;
  *puVar1 = *puVar1;
  os_c18_epilogue_a180(uVar2);
  return;
}

