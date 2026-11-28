// address 0x00830e

/* Unreferenced: prints 18 indexed values followed by OK */

char shell_dead_print_18(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  shell_print_sbyte_ok(0x12);
  DAT_DATA_0109 = 0;
  puVar1 = (undefined1 *)in_FSR1;
  while( true ) {
    if (0x11 < DAT_DATA_0109) break;
    puVar2 = puVar1 + 1;
    *puVar1 = 2;
    shell_print_index_comma();
    DAT_DATA_0109 = DAT_DATA_0109 + 1;
    puVar1 = puVar2;
  }
  return DAT_DATA_0109 - 0x12;
}

