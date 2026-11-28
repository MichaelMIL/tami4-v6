// address 0x007fd6

/* Send n bytes of a RAM buffer */

void ser_putsn_ram(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar3;
  undefined1 *puVar4;
  byte bVar5;
  bool bVar6;
  
  ser_c18_prologue();
  puVar3 = (undefined1 *)in_FSR1;
  while( true ) {
    c18_tmp0 = *(char *)((short)in_FSR2 + -3);
    bVar6 = *(char *)((short)in_FSR2 + -1) != '\0';
    *(char *)((short)in_FSR2 + -2) = *(char *)((short)in_FSR2 + -1) + -1;
    puVar2 = (undefined1 *)((short)in_FSR2 + 4);
    c18_tmp1 = *(byte *)((short)in_FSR2 + 1);
    if (!bVar6) {
      puVar2 = (undefined1 *)((short)in_FSR2 + 6);
      bVar6 = *(char *)((short)in_FSR2 + 3) != '\0';
      *(char *)((short)in_FSR2 + 2) = *(char *)((short)in_FSR2 + 3) + -1;
    }
    bVar5 = c18_tmp1 << 1 | bVar6;
    if ((char)c18_tmp1 < '\0') break;
    bVar1 = ~(c18_tmp0 == '\0');
    bVar5 = -~(c18_tmp0 == '\0') - c18_tmp1;
    if (bVar1 != 0 || c18_tmp1 < -bVar1) break;
    puVar4 = puVar3 + 1;
    in_FSR2 = (BADSPACEBASE *)(puVar2 + 1);
    *puVar3 = puVar2[-1];
    ser_putc();
    puVar3 = puVar4;
  }
  ser_c18_epilogue(bVar5);
  return;
}

