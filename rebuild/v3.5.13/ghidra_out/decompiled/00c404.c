// address 0x00c404

/* Restore 14 registers from RAM 0x21.. at the end of the low-priority ISR */

undefined1 isr_low_restore_regs(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  char cVar2;
  undefined1 *puVar3;
  bool bVar4;
  
  cVar2 = '\x0e';
  puVar1 = &FramePointer10xffff;
  puVar3 = &c18_tmp13;
  while (bVar4 = cVar2 != '\0', cVar2 = cVar2 + -1, bVar4) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + -1;
    puVar3 = puVar3 + -1;
  }
  cVar2 = '\x14';
  puVar3 = &math_tmp13;
  while (bVar4 = cVar2 != '\0', cVar2 = cVar2 + -1, bVar4) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + -1;
    puVar3 = puVar3 + -1;
  }
  return puVar1[-9];
}

