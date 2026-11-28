// address 0x008056

/* ltoa a 32-bit value into a stack buffer and print it as a field */

void ser_print_long(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  BADSPACEBASE *in_FSR0;
  
  ser_c18_prologue();
  puVar1 = (undefined1 *)CONCAT11((char)((ushort)in_FSR1 >> 8),(char)in_FSR1 + '\x10');
  *puVar1 = (char)in_FSR2;
  puVar2 = puVar1 + 2;
  puVar1[1] = (char)((ushort)in_FSR2 >> 8);
  ui_calc_array_ptr_4c3a();
  *puVar2 = *(undefined1 *)in_FSR0;
  puVar2[1] = *(undefined1 *)((short)in_FSR0 + 1);
  puVar2[2] = *(undefined1 *)((short)in_FSR0 + 2);
  puVar3 = puVar2 + 4;
  puVar2[3] = *(undefined1 *)((short)in_FSR0 + 3);
  c18_tmp0 = ltoa();
  puVar4 = (undefined1 *)CONCAT11((char)((ushort)puVar3 >> 8),(char)puVar3 + -6);
  *puVar4 = *(undefined1 *)((short)in_FSR2 + -5);
  puVar4[1] = (char)(undefined1 *)((short)in_FSR2 + 1);
  puVar5 = puVar4 + 3;
  puVar4[2] = (char)((ushort)((short)in_FSR2 + 1) >> 8);
  ser_print_field();
  ser_pop3();
  if ((byte)puVar5 < 0x10) {
    *(undefined1 *)((ushort)puVar5 & 0xff00) = *(undefined1 *)((ushort)puVar5 & 0xff00);
  }
  ser_c18_epilogue((byte)puVar5 - 0x10);
  return;
}

