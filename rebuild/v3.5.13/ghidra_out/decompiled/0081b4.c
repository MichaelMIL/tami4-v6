// address 0x0081b4

/* Print "Outputs:" and the 8 output lines */

void shell_print_outputs(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  ser_c18_prologue();
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  puVar2 = (undefined1 *)((short)in_FSR1 + 2);
  *(undefined1 *)((short)in_FSR1 + 1) = 0xc3;
  ser_puts_rom_hi(0x6a);
  *(undefined1 *)in_FSR2 = 0;
  while( true ) {
    bVar1 = *(byte *)in_FSR2;
    if (7 < bVar1) break;
    puVar3 = puVar2 + 1;
    *puVar2 = *(undefined1 *)in_FSR2;
    shell_print_output_line();
    puVar2 = puVar3 + -1;
    *puVar3 = *puVar3;
    *(char *)in_FSR2 = *(char *)in_FSR2 + '\x01';
  }
  *puVar2 = *puVar2;
  ser_c18_epilogue(bVar1 - 8);
  return;
}

