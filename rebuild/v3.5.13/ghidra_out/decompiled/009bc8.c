// address 0x009bc8

/* Salvo: stop a task (probable) [v3.47 match graph+similar 0.96] */

void OSStopTask(void)

{
  undefined1 uVar1;
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  char cVar3;
  
  mod_to_OSDisableInts_a30c();
  os_frame_push_args_a1d8();
  cVar3 = os_calc_array_ptr_a0e2();
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  puVar2 = (undefined1 *)((short)in_FSR1 + -2);
  *(undefined1 *)((short)in_FSR1 + -1) = *(undefined1 *)((short)in_FSR1 + -1);
  if (cVar3 != '\0') {
    puVar2 = (undefined1 *)((short)in_FSR1 + -1);
    *(undefined1 *)((short)in_FSR1 + -2) = 1;
    os_frame_push_args_a1d8();
    os_remove_from_queues();
    cVar3 = os_pop3_return_a2e4();
    if (cVar3 == '\0') {
      os_frame_load_ptr_arg_a160();
      os_frag_a260();
      *(undefined1 *)in_FSR2 = 0;
      goto LAB_CODE_009bf0;
    }
  }
  *(undefined1 *)in_FSR2 = 1;
LAB_CODE_009bf0:
  OSRestoreInts();
  uVar1 = *(undefined1 *)in_FSR2;
  *puVar2 = *puVar2;
  os_c18_epilogue_a180(uVar1);
  return;
}

