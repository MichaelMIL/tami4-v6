// address 0x009bf8

/* Auto: Compute array element address in FSR0; 26 instr [v3.47 match graph+similar 0.81] */

void os_calc_array_ptr_a0e2(void)

{
  BADSPACEBASE *in_FSR2;
  byte bVar2;
  undefined1 *puVar1;
  BADSPACEBASE *in_FSR1;
  byte bVar3;
  byte *pbVar4;
  bool bVar5;
  bool bVar6;
  
  bVar3 = (byte)((ushort)in_FSR1 >> 8);
  os_c18_prologue_2();
  bVar5 = 2 < (byte)in_FSR2;
  bVar2 = (byte)((ushort)in_FSR2 >> 8);
  bVar6 = CARRY1(bVar2,bVar5) || bVar2 + bVar5 != '\0';
  pbVar4 = (byte *)CONCAT11((bVar2 - 1) + bVar5,(byte)in_FSR2 - 3);
  bVar2 = pbVar4[1] | *pbVar4;
  puVar1 = (undefined1 *)in_FSR2;
  if (bVar2 != 0) {
    os_frame_load_ptr_arg_a160(bVar2);
    os_frame_access_a1f2();
    puVar1 = (undefined1 *)((short)in_FSR2 + 1);
    bVar6 = *(byte *)((short)in_FSR2 + 2) < 8;
    if (*(byte *)((short)in_FSR2 + 2) != 7) {
      *(undefined1 *)((short)in_FSR2 + 1) = 1;
      goto LAB_CODE_009c22;
    }
  }
  *puVar1 = 0;
LAB_CODE_009c22:
  os_frame_minus2();
  if (!bVar6) {
    *(undefined1 *)((ushort)bVar3 << 8) = *(undefined1 *)((ushort)bVar3 << 8);
  }
  os_c18_epilogue_a180(c18_tmp0);
  return;
}

