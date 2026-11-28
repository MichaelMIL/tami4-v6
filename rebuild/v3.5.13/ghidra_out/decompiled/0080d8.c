// address 0x0080d8

/* Print the nibbles of a 32-bit table value as hex digits (0-9, A-F) */

void ser_print_hex_nibbles(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar5;
  BADSPACEBASE *in_FSR1;
  char *pcVar6;
  char *pcVar7;
  byte bVar8;
  BADSPACEBASE *in_FSR0;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  
  pcVar6 = (char *)in_FSR1;
  while (c18_tmp0 = *(char *)in_FSR2, -1 < c18_tmp0) {
    c18_tmp4 = *(char *)in_FSR2 * '\x04';
    bVar8 = c18_tmp4;
    ui_calc_array_ptr_4c3a();
    pbVar9 = (byte *)((short)in_FSR0 + 1);
    bVar1 = *(byte *)in_FSR0;
    pbVar10 = (byte *)((short)in_FSR0 + 2);
    pbVar11 = (byte *)((short)in_FSR0 + 3);
    in_FSR0 = (BADSPACEBASE *)((short)in_FSR0 + 4);
    bVar2 = *pbVar9;
    bVar3 = *pbVar10;
    bVar4 = *pbVar11;
    for (bVar8 = bVar8 & 0x1f; bVar8 != 0; bVar8 = bVar8 - 1) {
      bVar1 = bVar1 >> 1 | bVar2 << 7;
      bVar2 = bVar2 >> 1 | bVar3 << 7;
      bVar3 = bVar3 >> 1 | bVar4 << 7;
      bVar4 = bVar4 >> 1;
    }
    c18_tmp1 = 0xcf < (bVar1 & 0xf);
    c18_tmp0 = (bVar1 & 0xf) + 0x30;
    c18_tmp2 = 0;
    c18_tmp3 = 0;
    *(char *)((short)in_FSR2 + 2) = c18_tmp0;
    puVar5 = (undefined1 *)((short)in_FSR2 + 2);
    if (0x39 < *(byte *)((short)in_FSR2 + 3)) {
      c18_tmp0 = '\a';
      *pcVar6 = *(undefined1 *)((short)in_FSR2 + 4);
      *pcVar6 = *pcVar6 + '\a';
      puVar5 = (undefined1 *)((short)in_FSR2 + 4);
      *(char *)((short)in_FSR2 + 5) = *pcVar6;
    }
    pcVar7 = pcVar6 + 1;
    in_FSR2 = (BADSPACEBASE *)(puVar5 + 1);
    *pcVar6 = puVar5[2];
    ser_putc();
    *(char *)in_FSR2 = *(char *)in_FSR2 + -1;
    pcVar6 = pcVar7;
  }
  if ((byte)pcVar6 < 2) {
    *(undefined1 *)((ushort)pcVar6 & 0xff00) = *(undefined1 *)((ushort)pcVar6 & 0xff00);
  }
  ser_c18_epilogue((byte)pcVar6 - 2);
  return;
}

