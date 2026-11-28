// address 0x0084c6

/* Send one byte (stack argument) via ser_putc_impl */

void ser_putc(void)

{
  BADSPACEBASE *in_FSR1;
  
  ser_putc_impl();
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  return;
}

