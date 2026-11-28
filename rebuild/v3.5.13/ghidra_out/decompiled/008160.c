// address 0x008160

/* Print one "<name>=<state>" line for output n (name from the output name table, state from
   output_get_state) */

void shell_print_output_line(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar2;
  undefined1 *puVar3;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  char cVar8;
  undefined1 *puVar7;
  
  ser_c18_prologue();
  puVar4 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = 2;
  puVar2 = (undefined1 *)((short)in_FSR2 + 1);
  c18_tmp0 = *(byte *)((short)in_FSR2 + -1);
  c18_tmp1 = 0;
  if ((c18_tmp0 & 0x80) != 0) {
    c18_tmp1 = 0xff;
  }
  ser_print_tmp_ptr_sbyte();
  ser_putc_comma();
  *puVar4 = 0xb;
  puVar3 = puVar2 + 1;
  bVar1 = puVar2[-1];
  cVar8 = '\0';
  if ((bVar1 & 0x80) != 0) {
    cVar8 = -1;
  }
  puVar7 = (undefined1 *)
           CONCAT11((cVar8 << 1 | (char)bVar1 < '\0') + 2U + (0xc2 < bVar1 * '\x02'),
                    bVar1 * '\x02' + 0x3d);
  puVar4[1] = *puVar7;
  puVar5 = puVar4 + 3;
  puVar4[2] = puVar7[1];
  ser_print_byte_dec();
  ser_pop3();
  ser_putc_comma();
  *puVar5 = 1;
  puVar6 = puVar5 + 2;
  puVar5[1] = puVar3[-1];
  output_get_state();
  *puVar6 = *puVar6;
  shell_print_sbyte_ok();
  ser_c18_epilogue();
  return;
}

