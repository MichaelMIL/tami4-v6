// address 0x009a84

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Salvo: signal semaphore [v3.47 match graph 0.94] */

void OSSignalSem(void)

{
  char cVar1;
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  BADSPACEBASE *in_FSR0;
  byte *pbVar2;
  bool bVar3;
  
  os_c18_prologue_2();
  OSDisableInts();
  os_chain_fna160_fna21c_a286();
  c18_tmp0 = *(byte *)in_FSR0;
  c18_tmp1 = 0;
  bVar3 = 0xfe < c18_tmp0 != true;
  if (bVar3) {
    *(undefined1 *)in_FSR2 = 4;
  }
  else {
    os_chain_fna160_fna21c_a286(0);
    bVar3 = 0xfe < *(byte *)in_FSR0;
    cVar1 = *(byte *)in_FSR0 + 1;
    *(char *)in_FSR0 = cVar1;
    os_frame_load_ptr_arg_a160();
    os_chain_fna27c_fna26a_a2fc();
    if (cVar1 != '\0') {
      if ((OSeligQP_hi | OSeligQP) == 0) {
        OSeligQP = *(byte *)in_FSR2;
        OSeligQP_hi = *(byte *)((short)in_FSR2 + 1);
      }
      else {
        in_FSR0 = (BADSPACEBASE *)CONCAT11(OSeligQTail_hi,OSeligQTail);
        os_copy_ptr_field_a298(OSeligQP_hi | OSeligQP);
      }
      OSeligQTail = *(undefined1 *)in_FSR2;
      OSeligQTail_hi = *(undefined1 *)((short)in_FSR2 + 1);
      os_copy_ptr_field_a272();
      os_const_then_a2dc_a1ee();
      pbVar2 = (byte *)((short)in_FSR0 + 1);
      c18_tmp0 = *(byte *)in_FSR0;
      c18_tmp1 = *(byte *)((short)in_FSR0 + 1);
      os_frame_load_ptr_arg_a160();
      *pbVar2 = c18_tmp0;
      pbVar2[1] = c18_tmp1;
      os_copy_ptr_field_a272();
      pbVar2[4] = 0;
      pbVar2[6] = 0;
    }
    *(undefined1 *)in_FSR2 = 0;
  }
  OSRestoreInts();
  os_frame_minus2();
  if (!bVar3) {
    *(undefined1 *)((ushort)in_FSR1 & 0xff00) = *(undefined1 *)((ushort)in_FSR1 & 0xff00);
  }
  os_c18_epilogue_a180(c18_tmp0);
  return;
}

