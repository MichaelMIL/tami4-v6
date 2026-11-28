// address 0x009c30

/* Salvo internal: remove task from eligible/delay queues [v3.47 match graph+similar 0.89] */

void os_remove_from_queues(void)

{
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  byte unaff_C;
  
  os_c18_prologue_2();
  *(undefined1 *)in_FSR2 = 0;
  os_frame_load_ptr_arg_a160();
  cVar4 = os_frame_access_a1f2();
  if (cVar4 == '\x02') {
    puVar1 = (undefined1 *)((short)in_FSR2 + 1);
    uVar5 = 0;
    if (*(char *)((short)in_FSR2 + -3) == '\0') goto LAB_CODE_009c70;
    *(undefined1 *)in_FSR1 = 0xae;
  }
  else {
    if (((cVar4 != '\x05') && (cVar4 != '\x06')) && (cVar4 != '\x04')) {
      uVar5 = 1;
      *(undefined1 *)in_FSR2 = 1;
      goto LAB_CODE_009c70;
    }
    *(undefined1 *)in_FSR1 = 0x98;
    puVar1 = (undefined1 *)in_FSR2;
  }
  puVar2 = (undefined1 *)((short)in_FSR1 + 2);
  *(undefined1 *)((short)in_FSR1 + 1) = 0;
  os_frame_push_args_a1d8();
  os_insert_delay_queue();
  uVar5 = os_pop3_return_a2e4();
  in_FSR1 = (BADSPACEBASE *)(puVar2 + -1);
  *puVar2 = *puVar2;
  *puVar1 = uVar5;
  uVar5 = *puVar1;
LAB_CODE_009c70:
  bVar3 = (byte)((ushort)in_FSR1 >> 8);
  os_frame_minus2(uVar5);
  if ((unaff_C & 1) == 0) {
    *(undefined1 *)((ushort)bVar3 << 8) = *(undefined1 *)((ushort)bVar3 << 8);
  }
  os_c18_epilogue_a180(c18_tmp0);
  return;
}

