// address 0x00974e

/* Salvo internal: insert task into delay queue [v3.47 match graph+similar 0.96] */

void os_insert_delay_queue(void)

{
  BADSPACEBASE *in_FSR2;
  byte *pbVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar6;
  char cVar7;
  byte bVar8;
  BADSPACEBASE *in_FSR0;
  bool bVar9;
  
  os_c18_prologue_a16e();
  puVar6 = (undefined1 *)CONCAT11((char)((ushort)in_FSR1 >> 8),(char)in_FSR1 + '\x06');
  os_frame_load_ptr_arg_a19c();
  os_copy_ptr_field_a27c();
  *(undefined1 *)((short)in_FSR2 + 5) = 0;
  pbVar1 = (byte *)((short)in_FSR2 + 2);
  *(undefined1 *)((short)in_FSR2 + 7) = 0;
  bVar9 = true;
  os_frame_load_ptr_arg_a160();
  os_const_then_a2dc_a1ee();
  os_frame_access_a2a4();
  do {
    os_frag_a26a();
    if (bVar9) {
      c18_tmp0 = 1;
LAB_CODE_0097da:
      if ((byte)puVar6 < 6) {
        *(undefined1 *)((ushort)puVar6 & 0xff00) = *(undefined1 *)((ushort)puVar6 & 0xff00);
      }
      os_c18_epilogue_a180(c18_tmp0);
      return;
    }
    pbVar5 = pbVar1 + 1;
    bVar8 = pbVar1[-2] ^ pbVar1[1];
    if (bVar8 == 0) {
      pbVar1[2] = pbVar1[2];
      pbVar5 = pbVar1 + 2;
      pbVar2 = pbVar1 + 2;
      bVar8 = *pbVar1 ^ pbVar1[3];
      if (bVar8 == 0) {
        os_ptr_add_a20e();
        if ((char)(pbVar1 + 2) != -4) {
          puVar3 = pbVar2 + 2;
          in_FSR0 = (BADSPACEBASE *)CONCAT11(pbVar2[7],pbVar2[5]);
          os_const_then_a2dc_a1ee();
        }
        else {
          os_frame_load_ptr_arg_a19c();
          puVar3 = pbVar2;
        }
        *(undefined1 *)in_FSR0 = puVar3[3];
        puVar4 = puVar3 + 2;
        *(undefined1 *)((short)in_FSR0 + 1) = puVar3[5];
        os_get_c18_tmp0_a232();
        if ((char)(pbVar1 + 2) == -4) {
          if (c18_tmp1 == '\0') {
            cVar7 = (char)puVar4;
            os_ptr_add_a20e();
            if (cVar7 != -2) {
              os_frame_access_a2f2();
              os_frame_load_ptr_arg_a252();
              cVar7 = os_frag_a292();
              *(char *)in_FSR0 = *(char *)in_FSR0 + puVar4[(short)cVar7 + 1];
            }
          }
        }
        c18_tmp0 = 0;
        goto LAB_CODE_0097da;
      }
    }
    bVar9 = false;
    os_frag_a302(bVar8);
    pbVar5[5] = *(undefined1 *)in_FSR0;
    pbVar1 = pbVar5 + 2;
    pbVar5[7] = *(undefined1 *)((short)in_FSR0 + 1);
    os_copy_ptr_field_a272();
    os_const_then_a2dc_a1ee();
    os_copy_ptr_field_a27c();
  } while( true );
}

