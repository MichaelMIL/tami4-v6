// address 0x0084a4

/* Print the loop index (RAM 0x109) followed by ',' */

void shell_print_index_comma(void)

{
  shell_to_ser_print_sbyte_8382();
  ser_putc_comma();
  return;
}

