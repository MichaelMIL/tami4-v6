// address 0x00a378

/* Get the byte at RAM 0x2BB (polled by the tasks and keypad_scan) */

undefined1 system_get_r2bb(void)

{
  return DAT_DATA_02bb;
}

